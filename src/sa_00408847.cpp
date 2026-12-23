// 0x00408847 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8847
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[6004]={0};
extern "C" void wrapper(){ ((C*)4250372)->fn_004070c4(4246524); }
