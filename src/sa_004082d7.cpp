// 0x004082d7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da74;
extern "C" char g_0040ca50[];
// src: EXPORT 0x82d7
extern "C" void wrapper(){ g_0040da74.fn_004070c4(g_0040ca50); }
