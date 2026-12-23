// 0x004061ee MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_61ee)(void*, void*, void*);
// src: EXPORT 0x61ee
extern "C" void __stdcall w_61ee(void* a0, void* a1, void* a2)
{
    ((F3_61ee*)((char*)*(void**)g_0040d99c + 0x1cc))[0](a0, a1, a2);
}
