// 0x004087b7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbb8;
extern "C" char g_0040cbd4[];
// src: EXPORT 0x87b7
extern "C" void wrapper(){ g_0040dbb8.fn_004070c4(g_0040cbd4); }
