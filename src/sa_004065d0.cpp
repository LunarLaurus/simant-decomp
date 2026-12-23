// 0x004065d0 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_65d0)(void*, void*);
// src: EXPORT 0x65d0
extern "C" void __stdcall w_65d0(void* a0, void* a1)
{
    ((F2_65d0*)((char*)*(void**)g_0040d9a4 + 0x78))[0](a0, a1);
}
