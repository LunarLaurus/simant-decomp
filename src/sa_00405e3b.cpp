// 0x00405e3b MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_5e3b)(void*, void*, void*);
// src: EXPORT 0x5e3b
extern "C" void __stdcall w_5e3b(void* a0, void* a1, void* a2)
{
    ((F3_5e3b*)((char*)*(void**)g_0040d99c + 0xdc))[0](a0, a1, a2);
}
