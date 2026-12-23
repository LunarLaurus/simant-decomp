// 0x00408cc7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da88;
extern "C" char g_0040ccf8[];
// src: EXPORT 0x8cc7
extern "C" void wrapper(){ g_0040da88.fn_004070c4(g_0040ccf8); }
