// 0x0040680b OPEN flags=/O1 /G6 size=32
// OPEN: first difference is the size (31 bytes against 32): the exe keeps the length in eax and the path in esi and
// addresses [eax+esi-1], where the compiler adds them first. Tried: size_t, int, and the last index as the variable.
#include <string.h>

/* Ends a folder path with a backslash. */
extern "C" void __stdcall fn_0040680b(char* path)
{
    int n = strlen(path);
    if (path[n - 1] != '\\') {
        path[n] = '\\';
        path[n + 1] = 0;
    }
}
