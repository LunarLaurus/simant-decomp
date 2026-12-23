// 0x00406433 MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_6433)(void*, void*, void*);
// src: EXPORT 0x6433
extern "C" void __stdcall w_6433(void* a0, void* a1, void* a2)
{
    ((F3_6433*)((char*)*(void**)g_0040d9a4 + 0x28))[0](a0, a1, a2);
}
