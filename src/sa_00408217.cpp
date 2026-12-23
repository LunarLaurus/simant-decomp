// 0x00408217 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbac;
extern "C" char g_0040ca0c[];
// src: EXPORT 0x8217
extern "C" void wrapper(){ g_0040dbac.fn_004070c4(g_0040ca0c); }
