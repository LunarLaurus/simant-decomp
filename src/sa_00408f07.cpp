// 0x00408f07 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da84;
extern "C" char g_0040cd90[];
// src: EXPORT 0x8f07
extern "C" void wrapper(){ g_0040da84.fn_004070c4(g_0040cd90); }
