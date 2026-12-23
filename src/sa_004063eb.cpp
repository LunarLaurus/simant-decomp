// 0x004063eb MATCH flags=/O1 size=36
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F7_63eb)(void*, void*, void*, void*, void*, void*, void*);
// src: EXPORT 0x63eb
extern "C" void __stdcall w_63eb(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6)
{
    ((F7_63eb*)((char*)*(void**)g_0040d9a4 + 0x10))[0](a0, a1, a2, a3, a4, a5, a6);
}
