// 0x00405ce7 MATCH flags=/O1 size=33
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F5_5ce7)(void*, void*, void*, void*, void*);
// src: EXPORT 0x5ce7
extern "C" void __stdcall w_5ce7(void* a0, void* a1, void* a2, void* a3, void* a4)
{
    ((F5_5ce7*)((char*)*(void**)g_0040d99c + 0xa0))[0](a0, a1, a2, a3, a4);
}
