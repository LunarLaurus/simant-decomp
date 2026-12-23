// 0x00407c17 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db78;
extern "C" char g_0040c7bc[];
// src: EXPORT 0x7c17
extern "C" void wrapper(){ g_0040db78.fn_004070c4(g_0040c7bc); }
