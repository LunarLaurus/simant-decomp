// 0x00401262 MATCH flags=/O1 /G6 size=94
#include <windows.h>

extern "C" char g_0040c280[];  // GUESS: the prefix of the temporary file name
extern "C" int __stdcall fn_004067cb(char* path);  // GUESS: writes a path of up to 260 characters

/* GUESS: the names; makes a temporary file in the folder that fn_004067cb gives, and returns 1 when it was made.
   The second argument is not used. */
extern "C" int __stdcall fn_00401262(char* name, int unused)
{
    char folder[260];
    int made = 0;
    HFILE file = HFILE_ERROR;
    if (fn_004067cb(folder)) {
        GetTempFileNameA(folder, g_0040c280, 0, name);
        file = _lcreat(name, 0);
        if (file != HFILE_ERROR)
            made = 1;
    }
    if (file != HFILE_ERROR)
        _lclose(file);
    return made;
}
