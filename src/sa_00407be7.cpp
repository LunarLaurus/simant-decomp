// 0x00407be7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc3c;
extern "C" char g_0040c7a8[];
// src: EXPORT 0x7be7
extern "C" void wrapper(){ g_0040dc3c.fn_004070c4(g_0040c7a8); }
