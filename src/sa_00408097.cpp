// 0x00408097 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db28;
extern "C" char g_0040c974[];
// src: EXPORT 0x8097
extern "C" void wrapper(){ g_0040db28.fn_004070c4(g_0040c974); }
