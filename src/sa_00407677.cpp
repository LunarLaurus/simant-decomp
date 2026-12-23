// 0x00407677 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7677
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[1444]={0};
extern "C" void wrapper(){ ((C*)4250144)->fn_004070c4(4245024); }
