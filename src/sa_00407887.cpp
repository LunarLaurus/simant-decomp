// 0x00407887 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7887
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[1972]={0};
extern "C" void wrapper(){ ((C*)4250512)->fn_004070c4(4245152); }
