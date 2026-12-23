// 0x004083c7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbbc;
extern "C" char g_0040cab4[];
// src: EXPORT 0x83c7
extern "C" void wrapper(){ g_0040dbbc.fn_004070c4(g_0040cab4); }
