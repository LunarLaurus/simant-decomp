// 0x00405ea9 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5ea9)(void*, void*);
// src: EXPORT 0x5ea9
extern "C" void __stdcall w_5ea9(void* a0, void* a1)
{
    ((F2_5ea9*)((char*)*(void**)g_0040d99c + 0xf8))[0](a0, a1);
}
