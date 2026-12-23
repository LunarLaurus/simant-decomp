// 0x0040639f MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_639f)(void*, void*, void*);
// src: EXPORT 0x639f
extern "C" void __stdcall w_639f(void* a0, void* a1, void* a2)
{
    ((F3_639f*)((char*)*(void**)g_0040d9a4 + 0x5c))[0](a0, a1, a2);
}
