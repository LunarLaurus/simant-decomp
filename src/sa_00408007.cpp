// 0x00408007 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dac0;
extern "C" char g_0040c92c[];
// src: EXPORT 0x8007
extern "C" void wrapper(){ g_0040dac0.fn_004070c4(g_0040c92c); }
