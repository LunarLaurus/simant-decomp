// 0x0040650d MATCH flags=/O1 size=27
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F4_650d)(void*, void*, void*, void*);
// src: EXPORT 0x650d
extern "C" void __stdcall w_650d(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_650d*)((char*)*(void**)g_0040d9a4 + 0x4c))[0](a0, a1, a2, a3);
}
