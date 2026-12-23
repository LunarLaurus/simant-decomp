// 0x004086c7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db6c;
extern "C" char g_0040cba4[];
// src: EXPORT 0x86c7
extern "C" void wrapper(){ g_0040db6c.fn_004070c4(g_0040cba4); }
