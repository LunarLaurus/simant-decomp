// 0x00407827 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da68;
extern "C" char g_0040c680[];
// src: EXPORT 0x7827
extern "C" void wrapper(){ g_0040da68.fn_004070c4(g_0040c680); }
