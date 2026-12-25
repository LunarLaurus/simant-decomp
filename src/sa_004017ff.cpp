// 0x004017ff MATCH flags=/O1 /G6 size=115
extern "C" int __stdcall fn_004031ee(int mode, char* path);
extern "C" int __stdcall fn_0040654e();  // GUESS: gives a handle
extern "C" int __stdcall fn_00406050(int handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" int __stdcall fn_00405ed5(int a, int b, char* text, int c);
extern "C" int __stdcall fn_00405e93(int a, char* text);

/* GUESS: the names; the result is the last non-zero return of the calls, or 0. */
extern "C" int __stdcall fn_004017ff(int mode, int a)
{
    char path[260];
    char text[0x105];
    int result = 0;
    if (fn_004031ee(mode, path) && fn_00406050(fn_0040654e(), 0xfa1, text, sizeof text)) {
        result = fn_00405ed5(a, 0x106, path, 2);
        if (result)
            result = fn_00405e93(a, text);
    }
    return result;
}
