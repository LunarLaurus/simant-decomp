// 0x00407c77 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dadc;
extern "C" char g_0040c7e0[];
// src: EXPORT 0x7c77
extern "C" void wrapper(){ g_0040dadc.fn_004070c4(g_0040c7e0); }
