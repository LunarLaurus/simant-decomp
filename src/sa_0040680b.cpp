// 0x0040680b OPEN flags=/O1 /G6 size=32
// OPEN: first difference is the size (31 bytes against 32): the exe keeps the length in eax and the path in esi and
// addresses [eax+esi-1], where the compiler adds them first. Tried: size_t, int, unsigned, and the last index as the
// variable.
extern "C" unsigned fn_00409000(const char* s);  // GUESS: the length of a string (the C library's strlen)

/* Ends a folder path with a backslash. */
extern "C" void __stdcall fn_0040680b(char* path)
{
    unsigned n = fn_00409000(path);
    if (path[n - 1] != '\\') {
        path[n] = '\\';
        path[n + 1] = 0;
    }
}
