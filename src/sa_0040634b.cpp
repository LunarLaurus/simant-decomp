// 0x0040634b MATCH flags=/O1 size=33
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F5_634b)(void*, void*, void*, void*, void*);
// src: EXPORT 0x634b
extern "C" void __stdcall w_634b(void* a0, void* a1, void* a2, void* a3, void* a4)
{
    ((F5_634b*)((char*)*(void**)g_0040d99c + 0x234))[0](a0, a1, a2, a3, a4);
}
