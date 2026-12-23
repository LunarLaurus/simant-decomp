// 0x00407eb7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc50;
extern "C" char g_0040c8ac[];
// src: EXPORT 0x7eb7
extern "C" void wrapper(){ g_0040dc50.fn_004070c4(g_0040c8ac); }
