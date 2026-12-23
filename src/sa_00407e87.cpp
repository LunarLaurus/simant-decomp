// 0x00407e87 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dad4;
extern "C" char g_0040c898[];
// src: EXPORT 0x7e87
extern "C" void wrapper(){ g_0040dad4.fn_004070c4(g_0040c898); }
