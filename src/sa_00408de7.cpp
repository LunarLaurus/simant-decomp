// 0x00408de7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da40;
extern "C" char g_0040cd50[];
// src: EXPORT 0x8de7
extern "C" void wrapper(){ g_0040da40.fn_004070c4(g_0040cd50); }
