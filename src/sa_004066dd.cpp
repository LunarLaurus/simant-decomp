// 0x004066dd MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_66dd)(void*, void*);
// src: EXPORT 0x66dd
extern "C" void __stdcall w_66dd(void* a0, void* a1)
{
    ((F2_66dd*)((char*)*(void**)g_0040d9a4 + 0xf4))[0](a0, a1);
}
