// 0x00407617 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040db60;
extern "C" char g_0040c608[];
// src: EXPORT 0x7617
extern "C" void wrapper(){ g_0040db60.fn_004070c4(g_0040c608); }
