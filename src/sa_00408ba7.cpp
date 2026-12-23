// 0x00408ba7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbe4;
extern "C" char g_0040cca8[];
// src: EXPORT 0x8ba7
extern "C" void wrapper(){ g_0040dbe4.fn_004070c4(g_0040cca8); }
