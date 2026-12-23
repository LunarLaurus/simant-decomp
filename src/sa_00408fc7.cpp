// 0x00408fc7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db38;
extern "C" char g_0040cdc0[];
// src: EXPORT 0x8fc7
extern "C" void wrapper(){ g_0040db38.fn_004070c4(g_0040cdc0); }
