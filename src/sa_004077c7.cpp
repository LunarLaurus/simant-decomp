// 0x004077c7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db00;
extern "C" char g_0040c670[];
// src: EXPORT 0x77c7
extern "C" void wrapper(){ g_0040db00.fn_004070c4(g_0040c670); }
