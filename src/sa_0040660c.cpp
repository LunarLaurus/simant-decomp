// 0x0040660c MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_660c)(void*, void*);
// src: EXPORT 0x660c
extern "C" void __stdcall w_660c(void* a0, void* a1)
{
    ((F2_660c*)((char*)*(void**)g_0040d9a4 + 0x8c))[0](a0, a1);
}
