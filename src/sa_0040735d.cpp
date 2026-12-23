// 0x0040735d MATCH flags=/O1 size=18
extern "C" int _fltused = 0;
struct S { int f; void fn_004072c1(int); };
// src: EXPORT 0x735d
extern "C" int __stdcall w_735d(S* p) { p->fn_004072c1(0); return (int)p; }
void S::fn_004072c1(int a) { f = a; }
