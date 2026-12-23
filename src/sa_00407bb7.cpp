// 0x00407bb7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7bb7
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[2788]={0};
extern "C" void wrapper(){ ((C*)4250164)->fn_004070c4(4245388); }
