// 0x00407f17 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daf8;
extern "C" char g_0040c8d0[];
// src: EXPORT 0x7f17
extern "C" void wrapper(){ g_0040daf8.fn_004070c4(g_0040c8d0); }
