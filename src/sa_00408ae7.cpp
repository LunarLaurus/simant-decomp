// 0x00408ae7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dacc;
extern "C" char g_0040cc80[];
// src: EXPORT 0x8ae7
extern "C" void wrapper(){ g_0040dacc.fn_004070c4(g_0040cc80); }
