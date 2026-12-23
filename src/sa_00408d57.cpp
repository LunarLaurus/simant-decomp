// 0x00408d57 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dab0;
extern "C" char g_0040cd34[];
// src: EXPORT 0x8d57
extern "C" void wrapper(){ g_0040dab0.fn_004070c4(g_0040cd34); }
