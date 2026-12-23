// 0x00405b4c MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5b4c)(void*, void*);
// src: EXPORT 0x5b4c
extern "C" void __stdcall w_5b4c(void* a0, void* a1)
{
    ((F2_5b4c*)((char*)*(void**)g_0040d99c + 0xc))[0](a0, a1);
}
