// 0x00407947 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc44;
extern "C" char g_0040c6c8[];
// src: EXPORT 0x7947
extern "C" void wrapper(){ g_0040dc44.fn_004070c4(g_0040c6c8); }
