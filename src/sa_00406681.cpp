// 0x00406681 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_6681)(void*, void*);
// src: EXPORT 0x6681
extern "C" void __stdcall w_6681(void* a0, void* a1)
{
    ((F2_6681*)((char*)*(void**)g_0040d9a4 + 0xe4))[0](a0, a1);
}
