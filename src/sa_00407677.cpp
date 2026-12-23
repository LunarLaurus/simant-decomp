// 0x00407677 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da20;
extern "C" char g_0040c620[];
// src: EXPORT 0x7677
extern "C" void wrapper(){ g_0040da20.fn_004070c4(g_0040c620); }
