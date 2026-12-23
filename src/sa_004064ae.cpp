// 0x004064ae MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_64ae)(void*, void*);
// src: EXPORT 0x64ae
extern "C" void __stdcall w_64ae(void* a0, void* a1)
{
    ((F2_64ae*)((char*)*(void**)g_0040d9a4 + 0x20))[0](a0, a1);
}
