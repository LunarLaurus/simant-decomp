// 0x0040658b MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_658b)(void*, void*);
// src: EXPORT 0x658b
extern "C" void __stdcall w_658b(void* a0, void* a1)
{
    ((F2_658b*)((char*)*(void**)g_0040d9a4 + 0x6c))[0](a0, a1);
}
