// 0x004025ff MATCH flags=/O1 /G6 size=67
/* GUESS: a block of 72 dwords (288 bytes); the exe copies it as a whole. */
struct Block {
    int d[72];
};

extern "C" Block g_0040ddc0;
extern "C" void* g_0040d6dc;  // GUESS: a handle
extern "C" void __stdcall fn_00405f0d(Block* block, void* handle);
extern "C" void __stdcall fn_00405f23(Block* block);
extern "C" void __stdcall fn_00405f59(Block* block);

extern "C" void __cdecl fn_004025ff()
{
    fn_00405f0d(&g_0040ddc0, g_0040d6dc);
    Block copy = g_0040ddc0;
    fn_00405f23(&copy);
    fn_00405f59(&copy);
}
