// 0x00408517 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db5c;
extern "C" char g_0040cb30[];
// src: EXPORT 0x8517
extern "C" void wrapper(){ g_0040db5c.fn_004070c4(g_0040cb30); }
