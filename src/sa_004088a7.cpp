// 0x004088a7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db54;
extern "C" char g_0040cbf0[];
// src: EXPORT 0x88a7
extern "C" void wrapper(){ g_0040db54.fn_004070c4(g_0040cbf0); }
