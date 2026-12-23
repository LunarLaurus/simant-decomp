// 0x00405f0d MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5f0d)(void*, void*);
// src: EXPORT 0x5f0d
extern "C" void __stdcall w_5f0d(void* a0, void* a1)
{
    ((F2_5f0d*)((char*)*(void**)g_0040d99c + 0x10c))[0](a0, a1);
}
