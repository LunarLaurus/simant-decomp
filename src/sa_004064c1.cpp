// 0x004064c1 MATCH flags=/O1 size=27
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F4_64c1)(void*, void*, void*, void*);
// src: EXPORT 0x64c1
extern "C" void __stdcall w_64c1(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_64c1*)((char*)*(void**)g_0040d9a4 + 0x24))[0](a0, a1, a2, a3);
}
