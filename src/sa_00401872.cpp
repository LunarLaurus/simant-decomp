// 0x00401872 MATCH flags=/O1 /G6 size=78
extern "C" char g_0040c3f0[];  // holds "Prefs" in the exe
extern "C" int __stdcall fn_00406cd7(char* buffer);  // GUESS: writes a path of up to 260 characters
extern "C" int __stdcall fn_00405ed5(int a, int b, char* text, int c);
extern "C" int __stdcall fn_00405e93(int a, char* text);

/* GUESS: the argument is a handle; the result is the last non-zero return of the two calls, or 0. */
extern "C" int __stdcall fn_00401872(int arg)
{
    int result = 0;
    char path[260];
    if (fn_00406cd7(path)) {
        result = fn_00405ed5(arg, 0x106, path, 2);
        if (result)
            result = fn_00405e93(arg, g_0040c3f0);
    }
    return result;
}
