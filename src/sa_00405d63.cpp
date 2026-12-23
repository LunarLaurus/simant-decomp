// 0x00405d63 MATCH flags=/O1 size=30
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F4_5d63)(void*, void*, void*, void*);
// src: EXPORT 0x5d63
extern "C" void __stdcall w_5d63(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_5d63*)((char*)*(void**)g_0040d99c + 0xb0))[0](a0, a1, a2, a3);
}
