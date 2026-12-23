// 0x00405bc2 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5bc2)(void*, void*);
// src: EXPORT 0x5bc2
extern "C" void __stdcall w_5bc2(void* a0, void* a1)
{
    ((F2_5bc2*)((char*)*(void**)g_0040d99c + 0x3c))[0](a0, a1);
}
