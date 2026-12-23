// 0x004085d7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbd0;
extern "C" char g_0040cb6c[];
// src: EXPORT 0x85d7
extern "C" void wrapper(){ g_0040dbd0.fn_004070c4(g_0040cb6c); }
