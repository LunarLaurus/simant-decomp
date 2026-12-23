// 0x00407557 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7557
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[1156]={0};
extern "C" void wrapper(){ ((C*)4250656)->fn_004070c4(4244956); }
