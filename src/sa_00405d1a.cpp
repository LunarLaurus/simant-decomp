// 0x00405d1a MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5d1a)(void*, void*);
// src: EXPORT 0x5d1a
extern "C" void __stdcall w_5d1a(void* a0, void* a1)
{
    ((F2_5d1a*)((char*)*(void**)g_0040d99c + 0x248))[0](a0, a1);
}
