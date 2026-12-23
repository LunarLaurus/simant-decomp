// 0x004065f2 MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_65f2)(void*, void*, void*);
// src: EXPORT 0x65f2
extern "C" void __stdcall w_65f2(void* a0, void* a1, void* a2)
{
    ((F3_65f2*)((char*)*(void**)g_0040d9a4 + 0x84))[0](a0, a1, a2);
}
