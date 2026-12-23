// 0x00406556 MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F3_6556)(void*, void*, void*);
// src: EXPORT 0x6556
extern "C" void __stdcall w_6556(void* a0, void* a1, void* a2)
{
    ((F3_6556*)((char*)*(void**)g_0040d9a4 + 0x60))[0](a0, a1, a2);
}
