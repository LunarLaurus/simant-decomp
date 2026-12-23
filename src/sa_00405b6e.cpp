// 0x00405b6e MATCH flags=/O1 size=36
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F7_5b6e)(void*, void*, void*, void*, void*, void*, void*);
// src: EXPORT 0x5b6e
extern "C" void __stdcall w_5b6e(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6)
{
    ((F7_5b6e*)((char*)*(void**)g_0040d99c + 0x14))[0](a0, a1, a2, a3, a4, a5, a6);
}
