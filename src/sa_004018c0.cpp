// 0x004018c0 OPEN flags=/O1 /G6 size=184
// OPEN: first difference at byte 0x1d (size 180 against 184): after the 0/1 that neg, sbb and neg make from the result
// of 0x00406050, the exe tests esi again (test esi, esi) where the compiler branches on the flags of the last neg.
// Tried != 0, !! and ? 1 : 0.
extern "C" int __stdcall fn_00406cd7(char* buffer);  // GUESS: writes a path of up to 260 characters
extern "C" int __stdcall fn_00405ed5(int a, int b, char* text, int c);
extern "C" int __stdcall fn_00405e93(int a, char* text);
extern "C" int __stdcall fn_0040654e();  // GUESS: gives a handle
extern "C" int __stdcall fn_00406050(int handle, int id, char* buffer, int size);  // GUESS: loads a string by id

/* GUESS: the names; the result is the last non-zero return of the calls, or 0. The buffer that held the path is used
   again for the two strings. */
extern "C" int __stdcall fn_004018c0(int a)
{
    char text[260];
    int result = 0;
    if (fn_00406cd7(text)) {
        result = fn_00405ed5(a, 0x106, text, 2);
        if (result) {
            result = fn_00406050(fn_0040654e(), 0xfa1, text, 260) ? 1 : 0;
            if (result) {
                result = fn_00405e93(a, text);
                if (result) {
                    result = !!fn_00406050(fn_0040654e(), 0xfa2, text, 260);
                    if (result)
                        result = fn_00405e93(a, text);
                }
            }
        }
    }
    return result;
}
