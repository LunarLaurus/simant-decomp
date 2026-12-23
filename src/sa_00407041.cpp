// 0x00407041 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
extern "C" void wrapper(){ ((C*)4250088)->fn_004070c4(4249696); }
extern "C" unsigned char pad[100]={0};
// src: EXPORT 0x7041
void C::fn_004070c4(int a){(void)a;}
