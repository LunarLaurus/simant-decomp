// 0x00408547 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbd4;
extern "C" char g_0040cb38[];
// src: EXPORT 0x8547
extern "C" void wrapper(){ g_0040dbd4.fn_004070c4(g_0040cb38); }
