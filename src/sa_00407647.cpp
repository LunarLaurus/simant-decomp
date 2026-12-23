// 0x00407647 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc2c;
extern "C" char g_0040c614[];
// src: EXPORT 0x7647
extern "C" void wrapper(){ g_0040dc2c.fn_004070c4(g_0040c614); }
