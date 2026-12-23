// 0x00407587 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da44;
extern "C" char g_0040c5e4[];
// src: EXPORT 0x7587
extern "C" void wrapper(){ g_0040da44.fn_004070c4(g_0040c5e4); }
