// 0x00407000 MATCH flags=/O1 size=16
struct C { void fn_00406e19(int a); };
extern "C" void entry(){}
// src: EXPORT 0x7000
void C::fn_00406e19(int a){(void)a;}
extern "C" unsigned char pad[472]={0};
extern "C" void wrapper(){ ((C*)4250096)->fn_00406e19(4244836); }
