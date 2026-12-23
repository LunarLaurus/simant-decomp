// 0x00408427 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daf0;
extern "C" char g_0040cadc[];
// src: EXPORT 0x8427
extern "C" void wrapper(){ g_0040daf0.fn_004070c4(g_0040cadc); }
