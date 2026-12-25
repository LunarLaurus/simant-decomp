// 0x00402fdb MATCH flags=/O1 /G6 size=76
extern "C" int g_0040d84c;
extern "C" char g_0040d6e8[];
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" void __stdcall fn_00405b4c(void* p, int a);
extern "C" void __stdcall fn_00401cde(int a, int b);
extern "C" void __stdcall fn_00405e6b(int a, int b);
extern "C" void __stdcall fn_0040289f();
extern "C" void __stdcall fn_00403774(void* p);

/* GUESS: the names; the block is three dwords, of which the first two are set to 1. */
extern "C" void __cdecl fn_00402fdb()
{
    int block[3];
    fn_00405e55(block, sizeof block);
    block[0] = 1;
    block[1] = 1;
    fn_00405b4c(block, 0);
    fn_00401cde(0, g_0040d84c);
    fn_00405e6b(1, 1);
    fn_0040289f();
    fn_00403774(g_0040d6e8);
}
