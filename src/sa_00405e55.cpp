// 0x00405e55 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5e55)(void*, void*);
// src: EXPORT 0x5e55
extern "C" void __stdcall w_5e55(void* a0, void* a1)
{
    ((F2_5e55*)((char*)*(void**)g_0040d99c + 0xec))[0](a0, a1);
}
