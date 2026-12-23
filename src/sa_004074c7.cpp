// 0x004074c7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da14;
extern "C" char g_0040c5bc[];
// src: EXPORT 0x74c7
extern "C" void wrapper(){ g_0040da14.fn_004070c4(g_0040c5bc); }
