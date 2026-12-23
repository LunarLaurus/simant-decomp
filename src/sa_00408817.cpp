// 0x00408817 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da38;
extern "C" char g_0040cbf0[];
// src: EXPORT 0x8817
extern "C" void wrapper(){ g_0040da38.fn_004070c4(g_0040cbf0); }
