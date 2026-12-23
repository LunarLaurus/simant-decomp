// 0x00407707 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc0c;
extern "C" char g_0040c640[];
// src: EXPORT 0x7707
extern "C" void wrapper(){ g_0040dc0c.fn_004070c4(g_0040c640); }
