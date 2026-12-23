// 0x00408c07 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8c07
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[6964]={0};
extern "C" void wrapper(){ ((C*)4250172)->fn_004070c4(4246716); }
