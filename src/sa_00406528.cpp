// 0x00406528 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_6528)(void*, void*);
// src: EXPORT 0x6528
extern "C" void __stdcall w_6528(void* a0, void* a1)
{
    ((F2_6528*)((char*)*(void**)g_0040d9a4 + 0x48))[0](a0, a1);
}
