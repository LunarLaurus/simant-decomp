// 0x00407fd7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbf0;
extern "C" char g_0040c91c[];
// src: EXPORT 0x7fd7
extern "C" void wrapper(){ g_0040dbf0.fn_004070c4(g_0040c91c); }
