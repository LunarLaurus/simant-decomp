// 0x00401322 OPEN flags=/O1 /G6 size=191
// OPEN: first difference at byte 0xf (this form is 186 bytes): the exe tests the first character of the command line
// with cmp byte [esi], 0 and loads each character again at the top of the loop (mov al, [esi]); the compiler loads
// the first character once into al and reuses it for the test and the first pass. Tried a while loop, a do while with
// an if before it, and a local for the character.
#include <windows.h>

extern "C" int g_0040d6cc;  // GUESS: set when the command line holds a question mark
extern "C" char g_0040c288[];  // GUESS: a format with one number
extern "C" char g_0040c298[];  // GUESS: the first text of the file
extern "C" int __stdcall fn_00401262(char* name, int unused);  // makes a temporary file, its name goes to name
extern "C" int __stdcall fn_004012c0(const char* file, const char* text, int length);  // appends text to a file

/* GUESS: the names; writes the words of a command line into a file, one text per word, after a first text and with a
   numbered text in between, and sets g_0040d6cc for a word that is a question mark. The first argument is the address
   of the command line, and its storage is used again as the count of the numbered texts. */
extern "C" int __stdcall fn_00401322(int commandLine, char* file, int a)
{
    char number[32];
    int written = 0;
    char* word = (char*)commandLine;
    commandLine = 1;
    if (*word != 0) {
        do {
            char c = *word;
            if (c > ' ') {
                if (c == '?') {
                    g_0040d6cc = 1;
                } else {
                    char* end = word;
                    if (!written) {
                        if (!fn_00401262(file, a))
                            break;
                        if (!fn_004012c0(file, g_0040c298, 0))
                            break;
                        written = 1;
                    }
                    wsprintfA(number, g_0040c288, commandLine);
                    commandLine++;
                    if (!fn_004012c0(file, number, 0))
                        break;
                    if (*word > ' ') {
                        do
                            end++;
                        while (*end > ' ');
                    }
                    if (!fn_004012c0(file, word, end - word))
                        break;
                    word = end;
                    continue;
                }
            }
            word++;
        } while (*word != 0);
    }
    return written;
}
