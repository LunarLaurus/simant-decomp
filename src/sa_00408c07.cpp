// 0x00408c07 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040da3c;
extern "C" char g_0040ccbc[];
// src: EXPORT 0x8c07
extern "C" void wrapper(){ g_0040da3c.fn_004070c4(g_0040ccbc); }
