// 0x004075b7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dac4;
extern "C" char g_0040c5f0[];
// src: EXPORT 0x75b7
extern "C" void wrapper(){ g_0040dac4.fn_004070c4(g_0040c5f0); }
