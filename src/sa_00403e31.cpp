// 0x00403e31 MATCH flags=/O1 /G6 size=89
#include <windows.h>

extern "C" void __stdcall fn_00402e44(const char* command);  // GUESS: the argument is text

/* GUESS: reads the line above the caret of an edit control and passes it on (EM_GETLINE wants the size in the
   first word of the buffer). */
extern "C" void __stdcall fn_00403e31(HWND edit)
{
    char text[260];
    *(WORD*)text = 255;
    short line = (short)SendMessageA(edit, EM_LINEFROMCHAR, (WPARAM)-1, 0) - 1;
    short length = (short)SendMessageA(edit, EM_GETLINE, line, (LPARAM)text);
    text[length] = 0;
    fn_00402e44(text);
}
