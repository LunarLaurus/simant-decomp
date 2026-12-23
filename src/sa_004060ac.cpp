// 0x004060ac MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_60ac)(void*, void*);
// src: EXPORT 0x60ac
extern "C" void __stdcall w_60ac(void* a0, void* a1)
{
    ((F2_60ac*)((char*)*(void**)g_0040d99c + 0x16c))[0](a0, a1);
}
