// 0x004066c3 MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_66c3)(void*, void*, void*);
// src: EXPORT 0x66c3
extern "C" void __stdcall w_66c3(void* a0, void* a1, void* a2)
{
    ((F3_66c3*)((char*)*(void**)g_0040d9a4 + 0xfc))[0](a0, a1, a2);
}
