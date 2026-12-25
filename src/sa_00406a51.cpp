// 0x00406a51 MATCH flags=/O1 /G6 size=107
#define _DLL
#include <windows.h>
#include <stdlib.h>

extern "C" HINSTANCE __stdcall fn_00406df1();  // GUESS: the module of the program

/* GUESS: the names; shortens the path of the program (the drive is written over the argument's own storage). */
extern "C" int __stdcall fn_00406a51(char* argument)
{
    char dir[256];
    char* path = argument;
    if (GetModuleFileNameA(fn_00406df1(), path, 260)) {
        GetShortPathNameA(path, path, 260);
        _splitpath(path, (char*)&argument, dir, 0, 0);
        _makepath(path, (char*)&argument, dir, 0, 0);
        return 1;
    }
    return 0;
}
