// 0x004081e7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dba0;
extern "C" char g_0040c9fc[];
// src: EXPORT 0x81e7
extern "C" void wrapper(){ g_0040dba0.fn_004070c4(g_0040c9fc); }
