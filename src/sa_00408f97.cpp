// 0x00408f97 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db4c;
extern "C" char g_0040cdb8[];
// src: EXPORT 0x8f97
extern "C" void wrapper(){ g_0040db4c.fn_004070c4(g_0040cdb8); }
