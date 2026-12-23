// 0x00405cd1 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5cd1)(void*, void*);
// src: EXPORT 0x5cd1
extern "C" void __stdcall w_5cd1(void* a0, void* a1)
{
    ((F2_5cd1*)((char*)*(void**)g_0040d99c + 0x98))[0](a0, a1);
}
