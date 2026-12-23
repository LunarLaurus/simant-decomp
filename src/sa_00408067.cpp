// 0x00408067 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da60;
extern "C" char g_0040c95c[];
// src: EXPORT 0x8067
extern "C" void wrapper(){ g_0040da60.fn_004070c4(g_0040c95c); }
