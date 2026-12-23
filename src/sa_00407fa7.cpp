// 0x00407fa7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da58;
extern "C" char g_0040c908[];
// src: EXPORT 0x7fa7
extern "C" void wrapper(){ g_0040da58.fn_004070c4(g_0040c908); }
