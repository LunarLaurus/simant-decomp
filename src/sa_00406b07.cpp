// 0x00406b07 MATCH flags=/O1 /G6 size=83
#include <windows.h>

extern "C" char g_0040c520[];  // GUESS: the prefix of the temporary file name

/* GUESS: the name; true when no temporary file could be made in the folder, so it cannot be written. */
extern "C" bool __stdcall fn_00406b07(const char* folder)
{
    bool failed = true;
    UINT oldMode = SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOOPENFILEERRORBOX);
    char name[MAX_PATH];
    if (GetTempFileNameA(folder, g_0040c520, 0, name)) {
        DeleteFileA(name);
        failed = false;
    }
    SetErrorMode(oldMode);
    return failed;
}
