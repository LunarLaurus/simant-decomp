// 0x00407d37 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dba4;
extern "C" char g_0040c814[];
// src: EXPORT 0x7d37
extern "C" void wrapper(){ g_0040dba4.fn_004070c4(g_0040c814); }
