// 0x004066f3 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_66f3)(void*, void*);
// src: EXPORT 0x66f3
extern "C" void __stdcall w_66f3(void* a0, void* a1)
{
    ((F2_66f3*)((char*)*(void**)g_0040d9a4 + 0xec))[0](a0, a1);
}
