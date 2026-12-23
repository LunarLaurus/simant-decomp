// 0x00406759 MATCH flags=/O1 size=30
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F4_6759)(void*, void*, void*, void*);
// src: EXPORT 0x6759
extern "C" void __stdcall w_6759(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_6759*)((char*)*(void**)g_0040d9a4 + 0x104))[0](a0, a1, a2, a3);
}
