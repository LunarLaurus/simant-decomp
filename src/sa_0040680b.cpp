// 0x0040680b OPEN flags=/O1 size=32
// OPEN: first try is 31 bytes, the exe 32 (DISTANCE order=7 size=1). Not yet compared instruction by instruction.
#include <string.h>

/* Ends a folder path with a backslash. */
extern "C" void __stdcall fn_0040680b(char* path)
{
    size_t n = strlen(path);
    if (path[n - 1] != '\\') {
        path[n] = '\\';
        path[n + 1] = 0;
    }
}
