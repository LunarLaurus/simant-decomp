// 0x00408a27 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db3c;
extern "C" char g_0040cc54[];
// src: EXPORT 0x8a27
extern "C" void wrapper(){ g_0040db3c.fn_004070c4(g_0040cc54); }
