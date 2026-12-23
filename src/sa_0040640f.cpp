// 0x0040640f MATCH flags=/O1 size=36
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F7_640f)(void*, void*, void*, void*, void*, void*, void*);
// src: EXPORT 0x640f
extern "C" void __stdcall w_640f(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6)
{
    ((F7_640f*)((char*)*(void**)g_0040d9a4 + 0x34))[0](a0, a1, a2, a3, a4, a5, a6);
}
