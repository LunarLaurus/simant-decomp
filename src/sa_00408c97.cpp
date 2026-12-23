// 0x00408c97 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da8c;
extern "C" char g_0040cce4[];
// src: EXPORT 0x8c97
extern "C" void wrapper(){ g_0040da8c.fn_004070c4(g_0040cce4); }
