// 0x004061be MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_61be)(void*, void*, void*);
// src: EXPORT 0x61be
extern "C" void __stdcall w_61be(void* a0, void* a1, void* a2)
{
    ((F3_61be*)((char*)*(void**)g_0040d99c + 0x1b8))[0](a0, a1, a2);
}
