// 0x00407977 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc00;
extern "C" char g_0040c6cc[];
// src: EXPORT 0x7977
extern "C" void wrapper(){ g_0040dc00.fn_004070c4(g_0040c6cc); }
