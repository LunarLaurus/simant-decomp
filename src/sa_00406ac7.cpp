// 0x00406ac7 OPEN flags=/O1 /G6 size=64
// OPEN: first difference is the size (66 bytes against 64, order=9): the exe loads g_0040d9b4 into eax and tests eax,
// and joins both answers at one push/pop eax, then the store. Tried: if/else stores, a ternary (72 bytes), a local
// state with an early return (66 bytes).

extern "C" int g_0040d9b4;
extern "C" int __stdcall fn_00406a51(char* buffer);  // GUESS: fills buffer with a path, returns whether it did
extern "C" bool __stdcall fn_00406b07(char* path);   // GUESS: tests the path

/* GUESS: works out once whether the path is usable and keeps the answer in g_0040d9b4 (1 usable, 2 not). */
extern "C" void fn_00406ac7(void)
{
    char path[260];
    if (g_0040d9b4 != 0)
        return;
    int state = 2;
    if (fn_00406a51(path)) {
        if (!fn_00406b07(path))
            state = 1;
    }
    g_0040d9b4 = state;
}
