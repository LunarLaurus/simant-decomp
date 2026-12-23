// 0x0040653b MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_653b)(void*, void*);
// src: EXPORT 0x653b
extern "C" void __stdcall w_653b(void* a0, void* a1)
{
    ((F2_653b*)((char*)*(void**)g_0040d9a4 + 0x50))[0](a0, a1);
}
