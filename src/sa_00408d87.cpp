// 0x00408d87 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daec;
extern "C" char g_0040cd38[];
// src: EXPORT 0x8d87
extern "C" void wrapper(){ g_0040daec.fn_004070c4(g_0040cd38); }
