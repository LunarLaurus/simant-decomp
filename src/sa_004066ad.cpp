// 0x004066ad MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_66ad)(void*, void*);
// src: EXPORT 0x66ad
extern "C" void __stdcall w_66ad(void* a0, void* a1)
{
    ((F2_66ad*)((char*)*(void**)g_0040d9a4 + 0xc0))[0](a0, a1);
}
