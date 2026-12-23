// 0x00408ed7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc48;
extern "C" char g_0040cd88[];
// src: EXPORT 0x8ed7
extern "C" void wrapper(){ g_0040dc48.fn_004070c4(g_0040cd88); }
