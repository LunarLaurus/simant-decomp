// 0x00402b36 MATCH flags=/O1 /G6 size=87
extern "C" int g_0040e040;  // GUESS: its first dword says whether the object exists; its address is passed on
extern "C" int g_0040c2ec;
extern "C" void __stdcall fn_0040650d(void* object, int a, int b, int c);
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" void __stdcall fn_00405b4c(void* p, int a);
extern "C" void __stdcall fn_0040289f();
extern "C" void __stdcall fn_004064fa(void* object, int a);

/* GUESS: the names; the block is three dwords, of which the first two are set to 1. */
extern "C" void __stdcall fn_00402b36(int arg)
{
    if (g_0040e040) {
        int block[3];
        fn_0040650d(&g_0040e040, arg, g_0040c2ec, 1);
        fn_00405e55(block, sizeof block);
        block[0] = 1;
        block[1] = 1;
        fn_00405b4c(block, 0);
        fn_0040289f();
        fn_004064fa(&g_0040e040, 1);
    }
}
