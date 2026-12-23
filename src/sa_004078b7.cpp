// 0x004078b7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da80;
extern "C" char g_0040c6b0[];
// src: EXPORT 0x78b7
extern "C" void wrapper(){ g_0040da80.fn_004070c4(g_0040c6b0); }
