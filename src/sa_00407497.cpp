// 0x00407497 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc18;
extern "C" char g_0040c5a8[];
// src: EXPORT 0x7497
extern "C" void wrapper(){ g_0040dc18.fn_004070c4(g_0040c5a8); }
