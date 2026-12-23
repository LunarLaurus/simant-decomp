// 0x00406487 MATCH flags=/O1 size=39
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F8_6487)(void*, void*, void*, void*, void*, void*, void*, void*);
// src: EXPORT 0x6487
extern "C" void __stdcall w_6487(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7)
{
    ((F8_6487*)((char*)*(void**)g_0040d9a4 + 0x2c))[0](a0, a1, a2, a3, a4, a5, a6, a7);
}
