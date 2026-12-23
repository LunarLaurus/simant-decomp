// 0x00407407 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7407
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[820]={0};
extern "C" void wrapper(){ ((C*)4250436)->fn_004070c4(4244864); }
