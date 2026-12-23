// 0x00405c61 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5c61)(void*, void*);
// src: EXPORT 0x5c61
extern "C" void __stdcall w_5c61(void* a0, void* a1)
{
    ((F2_5c61*)((char*)*(void**)g_0040d99c + 0x68))[0](a0, a1);
}
