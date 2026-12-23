// 0x00408e17 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daa0;
extern "C" char g_0040cd58[];
// src: EXPORT 0x8e17
extern "C" void wrapper(){ g_0040daa0.fn_004070c4(g_0040cd58); }
