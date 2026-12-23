// 0x00408b47 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db48;
extern "C" char g_0040cc98[];
// src: EXPORT 0x8b47
extern "C" void wrapper(){ g_0040db48.fn_004070c4(g_0040cc98); }
