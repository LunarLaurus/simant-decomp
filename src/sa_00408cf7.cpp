// 0x00408cf7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db80;
extern "C" char g_0040cd0c[];
// src: EXPORT 0x8cf7
extern "C" void wrapper(){ g_0040db80.fn_004070c4(g_0040cd0c); }
