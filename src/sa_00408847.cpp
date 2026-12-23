// 0x00408847 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db04;
extern "C" char g_0040cbfc[];
// src: EXPORT 0x8847
extern "C" void wrapper(){ g_0040db04.fn_004070c4(g_0040cbfc); }
