// 0x00407c47 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dabc;
extern "C" char g_0040c7d4[];
// src: EXPORT 0x7c47
extern "C" void wrapper(){ g_0040dabc.fn_004070c4(g_0040c7d4); }
