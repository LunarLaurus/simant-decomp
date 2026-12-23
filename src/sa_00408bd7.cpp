// 0x00408bd7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dab4;
extern "C" char g_0040ccb4[];
// src: EXPORT 0x8bd7
extern "C" void wrapper(){ g_0040dab4.fn_004070c4(g_0040ccb4); }
