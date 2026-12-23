// 0x004063b6 MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_63b6)(void*, void*, void*);
// src: EXPORT 0x63b6
extern "C" void __stdcall w_63b6(void* a0, void* a1, void* a2)
{
    ((F3_63b6*)((char*)*(void**)g_0040d9a4 + 0xc))[0](a0, a1, a2);
}
