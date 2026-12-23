// 0x00408547 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8547
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[5236]={0};
extern "C" void wrapper(){ ((C*)4250580)->fn_004070c4(4246328); }
