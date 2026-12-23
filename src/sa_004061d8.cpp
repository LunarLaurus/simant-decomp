// 0x004061d8 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_61d8)(void*, void*);
// src: EXPORT 0x61d8
extern "C" void __stdcall w_61d8(void* a0, void* a1)
{
    ((F2_61d8*)((char*)*(void**)g_0040d99c + 0x1c0))[0](a0, a1);
}
