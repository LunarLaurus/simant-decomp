// 0x004073d7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc4c;
extern "C" char g_0040c574[];
// src: EXPORT 0x73d7
extern "C" void wrapper(){ g_0040dc4c.fn_004070c4(g_0040c574); }
