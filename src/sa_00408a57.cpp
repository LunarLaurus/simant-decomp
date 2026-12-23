// 0x00408a57 MATCH flags=/O1 size=16
struct C { void fn_004070c4(int a); };
extern "C" void entry(){}
// src: EXPORT 0x8a57
void C::fn_004070c4(int a){(void)a;}
extern "C" unsigned char pad[6532]={0};
extern "C" void wrapper(){ ((C*)4250688)->fn_004070c4(4246620); }
