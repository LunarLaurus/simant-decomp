// 0x00407887 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db90;
extern "C" char g_0040c6a0[];
// src: EXPORT 0x7887
extern "C" void wrapper(){ g_0040db90.fn_004070c4(g_0040c6a0); }
