// 0x00408187 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db1c;
extern "C" char g_0040c9e4[];
// src: EXPORT 0x8187
extern "C" void wrapper(){ g_0040db1c.fn_004070c4(g_0040c9e4); }
