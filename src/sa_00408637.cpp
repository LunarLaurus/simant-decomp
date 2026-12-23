// 0x00408637 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dad8;
extern "C" char g_0040cb80[];
// src: EXPORT 0x8637
extern "C" void wrapper(){ g_0040dad8.fn_004070c4(g_0040cb80); }
