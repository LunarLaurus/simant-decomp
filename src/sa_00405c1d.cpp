// 0x00405c1d MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_5c1d)(void*, void*, void*);
// src: EXPORT 0x5c1d
extern "C" void __stdcall w_5c1d(void* a0, void* a1, void* a2)
{
    ((F3_5c1d*)((char*)*(void**)g_0040d99c + 0x58))[0](a0, a1, a2);
}
