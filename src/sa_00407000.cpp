// 0x00407000 MATCH flags=/O1 size=16
struct C { void fn_00406e19(void* a); };  // GUESS: the class and its argument
extern C g_0040d9f0;
extern "C" char g_0040c564[];
// src: EXPORT 0x7000
extern "C" void wrapper(){ g_0040d9f0.fn_00406e19(g_0040c564); }
