// 0x00405f9f MATCH flags=/O1 size=30
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F4_5f9f)(void*, void*, void*, void*);
// src: EXPORT 0x5f9f
extern "C" void __stdcall w_5f9f(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_5f9f*)((char*)*(void**)g_0040d99c + 0x12c))[0](a0, a1, a2, a3);
}
