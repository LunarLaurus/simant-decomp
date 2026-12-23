// 0x0040606e MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_606e)(void*, void*, void*);
// src: EXPORT 0x606e
extern "C" void __stdcall w_606e(void* a0, void* a1, void* a2)
{
    ((F3_606e*)((char*)*(void**)g_0040d99c + 0x15c))[0](a0, a1, a2);
}
