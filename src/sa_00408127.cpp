// 0x00408127 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da5c;
extern "C" char g_0040c9b4[];
// src: EXPORT 0x8127
extern "C" void wrapper(){ g_0040da5c.fn_004070c4(g_0040c9b4); }
