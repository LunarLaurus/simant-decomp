// 0x0040679b MATCH flags=/O1 size=30
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F4_679b)(void*, void*, void*, void*);
// src: EXPORT 0x679b
extern "C" void __stdcall w_679b(void* a0, void* a1, void* a2, void* a3)
{
    ((F4_679b*)((char*)*(void**)g_0040d9a4 + 0x110))[0](a0, a1, a2, a3);
}
