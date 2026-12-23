// 0x00405e13 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5e13)(void*, void*);
// src: EXPORT 0x5e13
extern "C" void __stdcall w_5e13(void* a0, void* a1)
{
    ((F2_5e13*)((char*)*(void**)g_0040d99c + 0xd4))[0](a0, a1);
}
