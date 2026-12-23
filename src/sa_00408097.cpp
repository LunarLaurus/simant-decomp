// 0x00408097 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8097
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[4036]={0};
extern "C" void wrapper(){ ((C*)4250408)->fn_004070c4(4245876); }
