// 0x004062f0 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_62f0)(void*, void*);
// src: EXPORT 0x62f0
extern "C" void __stdcall w_62f0(void* a0, void* a1)
{
    ((F2_62f0*)((char*)*(void**)g_0040d99c + 0x240))[0](a0, a1);
}
