// 0x0040659e MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_659e)(void*, void*, void*);
// src: EXPORT 0x659e
extern "C" void __stdcall w_659e(void* a0, void* a1, void* a2)
{
    ((F3_659e*)((char*)*(void**)g_0040d9a4 + 0x70))[0](a0, a1, a2);
}
