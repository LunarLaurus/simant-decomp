// 0x00408487 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8487
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[5044]={0};
extern "C" void wrapper(){ ((C*)4250156)->fn_004070c4(4246276); }
