// 0x00407df7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db88;
extern "C" char g_0040c85c[];
// src: EXPORT 0x7df7
extern "C" void wrapper(){ g_0040db88.fn_004070c4(g_0040c85c); }
