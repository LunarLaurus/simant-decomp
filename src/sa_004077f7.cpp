// 0x004077f7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbec;
extern "C" char g_0040c678[];
// src: EXPORT 0x77f7
extern "C" void wrapper(){ g_0040dbec.fn_004070c4(g_0040c678); }
