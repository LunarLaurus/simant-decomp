// 0x00406208 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_6208)(void*, void*);
// src: EXPORT 0x6208
extern "C" void __stdcall w_6208(void* a0, void* a1)
{
    ((F2_6208*)((char*)*(void**)g_0040d99c + 0x1d0))[0](a0, a1);
}
