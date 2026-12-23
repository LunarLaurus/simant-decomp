// 0x00405cbb MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5cbb)(void*, void*);
// src: EXPORT 0x5cbb
extern "C" void __stdcall w_5cbb(void* a0, void* a1)
{
    ((F2_5cbb*)((char*)*(void**)g_0040d99c + 0x90))[0](a0, a1);
}
