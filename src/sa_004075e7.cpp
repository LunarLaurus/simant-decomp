// 0x004075e7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db40;
extern "C" char g_0040c5fc[];
// src: EXPORT 0x75e7
extern "C" void wrapper(){ g_0040db40.fn_004070c4(g_0040c5fc); }
