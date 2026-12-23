// 0x00407c47 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7c47
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[2932]={0};
extern "C" void wrapper(){ ((C*)4250300)->fn_004070c4(4245460); }
