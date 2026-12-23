// 0x00408457 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daf4;
extern "C" char g_0040caf0[];
// src: EXPORT 0x8457
extern "C" void wrapper(){ g_0040daf4.fn_004070c4(g_0040caf0); }
