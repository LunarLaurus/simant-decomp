// 0x00407527 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7527
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[1108]={0};
extern "C" void wrapper(){ ((C*)4250184)->fn_004070c4(4244944); }
