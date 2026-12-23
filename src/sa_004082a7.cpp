// 0x004082a7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da70;
extern "C" char g_0040ca40[];
// src: EXPORT 0x82a7
extern "C" void wrapper(){ g_0040da70.fn_004070c4(g_0040ca40); }
