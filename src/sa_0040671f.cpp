// 0x0040671f MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_671f)(void*, void*);
// src: EXPORT 0x671f
extern "C" void __stdcall w_671f(void* a0, void* a1)
{
    ((F2_671f*)((char*)*(void**)g_0040d9a4 + 0xd4))[0](a0, a1);
}
