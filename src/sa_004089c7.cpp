// 0x004089c7 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x89c7
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[6388]={0};
extern "C" void wrapper(){ ((C*)4250192)->fn_004070c4(4246588); }
