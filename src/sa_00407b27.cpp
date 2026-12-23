// 0x00407b27 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db30;
extern "C" char g_0040c74c[];
// src: EXPORT 0x7b27
extern "C" void wrapper(){ g_0040db30.fn_004070c4(g_0040c74c); }
