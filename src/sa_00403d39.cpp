// 0x00403d39 MATCH flags=/O1 /G6 size=167
#define _DLL
#include <windows.h>
#include <stdlib.h>

extern "C" char g_0040c434[];  // GUESS: the file name of a library
extern "C" int __stdcall fn_004067cb(char* path);  // GUESS: writes a path of up to 260 characters
extern "C" int __stdcall fn_00405ce7(HMODULE library, int a, int b, int c, int d);

/* GUESS: the names; loads the library of g_0040c434, first by its plain name and then from the folder of the program,
   passes it two numbers and frees it again. Returns what fn_00405ce7 gives, or 0. */
extern "C" int __stdcall fn_00403d39(short a, int b)
{
    int result = 0;
    char path[260];
    char drive[4];
    char dir[256];
    char full[260];
    HMODULE library = LoadLibraryA(g_0040c434);
    if (library || (fn_004067cb(path) && (_splitpath(path, drive, dir, 0, 0),
                                          _makepath(full, drive, dir, g_0040c434, 0),
                                          (library = LoadLibraryA(full)) != 0)))
        result = fn_00405ce7(library, a, 0, b, 0);
    if (library)
        FreeLibrary(library);
    return result;
}
