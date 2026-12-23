// 0x004060eb MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_60eb)(void*, void*, void*);
// src: EXPORT 0x60eb
extern "C" void __stdcall w_60eb(void* a0, void* a1, void* a2)
{
    ((F3_60eb*)((char*)*(void**)g_0040d99c + 0x18c))[0](a0, a1, a2);
}
