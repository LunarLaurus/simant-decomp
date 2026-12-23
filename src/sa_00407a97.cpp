// 0x00407a97 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7a97
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[2500]={0};
extern "C" void wrapper(){ ((C*)4250412)->fn_004070c4(4245268); }
