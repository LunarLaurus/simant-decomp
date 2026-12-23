// 0x00407041 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040d9e8;
extern "C" char g_0040d860[];
extern "C" void wrapper(){ g_0040d9e8.fn_004070c4(g_0040d860); }
// src: EXPORT 0x7041
