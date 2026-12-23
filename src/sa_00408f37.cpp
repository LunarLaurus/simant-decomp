// 0x00408f37 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040daa4;
extern "C" char g_0040cd9c[];
// src: EXPORT 0x8f37
extern "C" void wrapper(){ g_0040daa4.fn_004070c4(g_0040cd9c); }
