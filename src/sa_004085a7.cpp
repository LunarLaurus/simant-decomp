// 0x004085a7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da08;
extern "C" char g_0040cb60[];
// src: EXPORT 0x85a7
extern "C" void wrapper(){ g_0040da08.fn_004070c4(g_0040cb60); }
