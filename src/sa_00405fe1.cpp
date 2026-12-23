// 0x00405fe1 MATCH flags=/O1 size=30
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F4_5fe1)(void*, void*, void*, void*);
// src: EXPORT 0x5fe1
extern "C" void __stdcall w_5fe1(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_5fe1*)((char*)*(void**)g_0040d99c + 0x134))[0](a0, a1, a2, a3);
}
