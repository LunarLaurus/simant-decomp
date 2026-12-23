// 0x0040623b MATCH flags=/O1 size=36
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F6_623b)(void*, void*, void*, void*, void*, void*);
// src: EXPORT 0x623b
extern "C" void __stdcall w_623b(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5)
{
    ((F6_623b*)((char*)*(void**)g_0040d99c + 0x20c))[0](a0, a1, a2, a3, a4, a5);
}
