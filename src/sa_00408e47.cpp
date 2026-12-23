// 0x00408e47 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db70;
extern "C" char g_0040cd68[];
// src: EXPORT 0x8e47
extern "C" void wrapper(){ g_0040db70.fn_004070c4(g_0040cd68); }
