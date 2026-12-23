// 0x00405be4 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5be4)(void*, void*);
// src: EXPORT 0x5be4
extern "C" void __stdcall w_5be4(void* a0, void* a1)
{
    ((F2_5be4*)((char*)*(void**)g_0040d99c + 0x44))[0](a0, a1);
}
