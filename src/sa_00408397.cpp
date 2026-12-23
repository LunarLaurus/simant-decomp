// 0x00408397 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8397
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[4804]={0};
extern "C" void wrapper(){ ((C*)4250572)->fn_004070c4(4246176); }
