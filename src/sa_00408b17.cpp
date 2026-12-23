// 0x00408b17 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da98;
extern "C" char g_0040cc88[];
// src: EXPORT 0x8b17
extern "C" void wrapper(){ g_0040da98.fn_004070c4(g_0040cc88); }
