// 0x00407b57 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da90;
extern "C" char g_0040c760[];
// src: EXPORT 0x7b57
extern "C" void wrapper(){ g_0040da90.fn_004070c4(g_0040c760); }
