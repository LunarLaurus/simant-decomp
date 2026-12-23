// 0x00407cd7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dbc0;
extern "C" char g_0040c7f8[];
// src: EXPORT 0x7cd7
extern "C" void wrapper(){ g_0040dbc0.fn_004070c4(g_0040c7f8); }
