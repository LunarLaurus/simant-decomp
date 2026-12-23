// 0x00407917 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc5c;
extern "C" char g_0040c6c4[];
// src: EXPORT 0x7917
extern "C" void wrapper(){ g_0040dc5c.fn_004070c4(g_0040c6c4); }
