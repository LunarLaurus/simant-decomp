// 0x00408a57 MATCH flags=/O1 size=16
struct C { void fn_004070c4(void* a); };  // GUESS: the class and its argument
extern C g_0040dc40;
extern "C" char g_0040cc5c[];
// src: EXPORT 0x8a57
extern "C" void wrapper(){ g_0040dc40.fn_004070c4(g_0040cc5c); }
