// 0x004064fa MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_64fa)(void*, void*);
// src: EXPORT 0x64fa
extern "C" void __stdcall w_64fa(void* a0, void* a1)
{
    ((F2_64fa*)((char*)*(void**)g_0040d9a4 + 0x1c))[0](a0, a1);
}
