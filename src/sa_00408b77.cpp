// 0x00408b77 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db84;
extern "C" char g_0040cca0[];
// src: EXPORT 0x8b77
extern "C" void wrapper(){ g_0040db84.fn_004070c4(g_0040cca0); }
