// 0x00408967 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc14;
extern "C" char g_0040cc24[];
// src: EXPORT 0x8967
extern "C" void wrapper(){ g_0040dc14.fn_004070c4(g_0040cc24); }
