// 0x00408ab7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db18;
extern "C" char g_0040cc70[];
// src: EXPORT 0x8ab7
extern "C" void wrapper(){ g_0040db18.fn_004070c4(g_0040cc70); }
