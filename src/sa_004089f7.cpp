// 0x004089f7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dba8;
extern "C" char g_0040cc48[];
// src: EXPORT 0x89f7
extern "C" void wrapper(){ g_0040dba8.fn_004070c4(g_0040cc48); }
