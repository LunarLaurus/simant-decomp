// 0x00405dc3 MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_5dc3)(void*, void*, void*);
// src: EXPORT 0x5dc3
extern "C" void __stdcall w_5dc3(void* a0, void* a1, void* a2)
{
    ((F3_5dc3*)((char*)*(void**)g_0040d99c + 0xc4))[0](a0, a1, a2);
}
