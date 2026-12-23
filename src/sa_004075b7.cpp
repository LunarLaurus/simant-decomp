// 0x004075b7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x75b7
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[1252]={0};
extern "C" void wrapper(){ ((C*)4250308)->fn_004070c4(4244976); }
