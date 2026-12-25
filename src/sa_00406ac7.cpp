// 0x00406ac7 MATCH flags=/O1 /G6 size=64

extern "C" int g_0040d9b4;
extern "C" int __stdcall fn_00406a51(char* buffer);  // GUESS: fills buffer with a path, returns whether it did
extern "C" bool __stdcall fn_00406b07(char* path);   // GUESS: tests the path

/* GUESS: works out once whether the path is usable and keeps the answer in g_0040d9b4 (1 usable, 2 not); the exe
   leaves that answer in eax, so it is returned. */
extern "C" int fn_00406ac7(void)
{
    char path[260];
    if (g_0040d9b4 == 0)
        g_0040d9b4 = fn_00406a51(path) && !fn_00406b07(path) ? 1 : 2;
    return g_0040d9b4;
}
