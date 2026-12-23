// 0x00407f77 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbb4;
extern "C" char g_0040c8f0[];
// src: EXPORT 0x7f77
extern "C" void wrapper(){ g_0040dbb4.fn_004070c4(g_0040c8f0); }
