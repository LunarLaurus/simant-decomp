// 0x00402f19 MATCH flags=/O1 /G6 size=126
extern "C" int g_0040d6e4;
extern "C" char g_0040dee0[];
extern "C" char g_0040e0a0[];
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" void __stdcall fn_00405b4c(void* p, int a);
extern "C" int __stdcall fn_00405b5f(int a);
extern "C" void __cdecl fn_00402f97();
extern "C" void __stdcall fn_004063dc(void* p);
extern "C" void __stdcall fn_004063cd(void* p);
extern "C" void __stdcall fn_0040257c();
extern "C" void __stdcall fn_004031e4();
extern "C" void __stdcall fn_004049c9(int a);

/* GUESS: the names; the block is three dwords, of which the first two are set to 1. When the second argument is set
   it also shuts the program's state down. The result is 8, 9 or 7 by the value of g_0040d6e4 (4, 5 or other). */
extern "C" int __stdcall fn_00402f19(int a, int shutdown)
{
    if (shutdown) {
        int block[3];
        fn_00405e55(block, sizeof block);
        block[0] = 1;
        block[1] = 1;
        fn_00405b4c(block, 0);
        while (fn_00405b5f(1) < 0)
            ;
        fn_00402f97();
        fn_004063dc(g_0040dee0);
        fn_004063cd(g_0040e0a0);
        fn_0040257c();
    }
    fn_004031e4();
    fn_004049c9(a);
    switch (g_0040d6e4) {
    case 4:
        return 8;
    case 5:
        return 9;
    }
    return 7;
}
