// 0x00408d27 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc54;
extern "C" char g_0040cd20[];
// src: EXPORT 0x8d27
extern "C" void wrapper(){ g_0040dc54.fn_004070c4(g_0040cd20); }
