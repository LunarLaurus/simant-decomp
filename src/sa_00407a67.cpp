// 0x00407a67 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da64;
extern "C" char g_0040c708[];
// src: EXPORT 0x7a67
extern "C" void wrapper(){ g_0040da64.fn_004070c4(g_0040c708); }
