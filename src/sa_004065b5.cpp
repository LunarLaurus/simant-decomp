// 0x004065b5 MATCH flags=/O1 size=27
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F4_65b5)(void*, void*, void*, void*);
// src: EXPORT 0x65b5
extern "C" void __stdcall w_65b5(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_65b5*)((char*)*(void**)g_0040d9a4 + 0x74))[0](a0, a1, a2, a3);
}
