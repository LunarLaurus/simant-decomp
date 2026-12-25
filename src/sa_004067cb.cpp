// 0x004067cb MATCH flags=/O1 /G6 size=64
#include <windows.h>

extern "C" char* g_0040d9b0;
extern "C" char* fn_00408ff4(char* dest, const char* src);  // GUESS: the C library's strcpy
extern "C" void __stdcall fn_0040680b(char* path);          // ends a folder path with a backslash

/* GUESS: writes the folder for temporary files into buffer: g_0040d9b0 when it is set, else the system's temporary
   path. Returns 1, or 0 when the system has no temporary path (the buffer is then empty). */
extern "C" int __stdcall fn_004067cb(char* buffer)
{
    if (g_0040d9b0 != 0) {
        fn_00408ff4(buffer, g_0040d9b0);
    } else if (GetTempPathA(MAX_PATH, buffer) != 0) {
        fn_0040680b(buffer);
    } else {
        *buffer = 0;
        return 0;
    }
    return 1;
}
