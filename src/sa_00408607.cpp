// 0x00408607 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc1c;
extern "C" char g_0040cb74[];
// src: EXPORT 0x8607
extern "C" void wrapper(){ g_0040dc1c.fn_004070c4(g_0040cb74); }
