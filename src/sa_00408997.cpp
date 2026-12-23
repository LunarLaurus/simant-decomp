// 0x00408997 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbdc;
extern "C" char g_0040cc34[];
// src: EXPORT 0x8997
extern "C" void wrapper(){ g_0040dbdc.fn_004070c4(g_0040cc34); }
