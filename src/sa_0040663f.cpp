// 0x0040663f MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_663f)(void*, void*, void*);
// src: EXPORT 0x663f
extern "C" void __stdcall w_663f(void* a0, void* a1, void* a2)
{
    ((F3_663f*)((char*)*(void**)g_0040d9a4 + 0xb0))[0](a0, a1, a2);
}
