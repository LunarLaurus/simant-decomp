// 0x00407857 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc10;
extern "C" char g_0040c68c[];
// src: EXPORT 0x7857
extern "C" void wrapper(){ g_0040dc10.fn_004070c4(g_0040c68c); }
