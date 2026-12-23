// 0x00408667 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da24;
extern "C" char g_0040cb88[];
// src: EXPORT 0x8667
extern "C" void wrapper(){ g_0040da24.fn_004070c4(g_0040cb88); }
