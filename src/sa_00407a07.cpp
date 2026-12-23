// 0x00407a07 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7a07
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[2356]={0};
extern "C" void wrapper(){ ((C*)4250456)->fn_004070c4(4245224); }
