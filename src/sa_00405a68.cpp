// 0x00405a68 MATCH flags=/O1 /G6 size=160
#define _DLL
#include <windows.h>
#include <stdlib.h>

extern "C" void __stdcall fn_00405b08(HMODULE* lib, int* flag);

/* GUESS: the names; loads the library that name gives in the folder of path (the drive is written over the storage
   of the first argument), calls the function procName of it with two numbers, and keeps the library in *lib and the
   result in *result. Returns 0 when the call gave a result, 1 when the library did not load, 2 when it has no such
   function and 3 when the call gave nothing; in the last two cases the library is released again. */
extern "C" int __stdcall fn_00405a68(char* path, const char* name, const char* procName, int a, int b, HMODULE* lib,
                                     int* result)
{
    char dir[256];
    char full[260];
    _splitpath(path, (char*)&path, dir, 0, 0);
    _makepath(full, (char*)&path, dir, name, 0);
    HMODULE module = LoadLibraryA(full);
    if (!module)
        return 1;
    *lib = module;
    FARPROC function = GetProcAddress(module, procName);
    if (!function) {
        fn_00405b08(lib, result);
        return 2;
    }
    int value = ((int(__cdecl*)(int, int))function)(a, b);
    *result = value;
    if (!value) {
        fn_00405b08(lib, result);
        return 3;
    }
    return 0;
}
