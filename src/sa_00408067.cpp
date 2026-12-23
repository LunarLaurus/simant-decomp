// 0x00408067 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8067
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[3988]={0};
extern "C" void wrapper(){ ((C*)4250208)->fn_004070c4(4245852); }
