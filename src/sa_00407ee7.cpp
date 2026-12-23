// 0x00407ee7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da94;
extern "C" char g_0040c8c0[];
// src: EXPORT 0x7ee7
extern "C" void wrapper(){ g_0040da94.fn_004070c4(g_0040c8c0); }
