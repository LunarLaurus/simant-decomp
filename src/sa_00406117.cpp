// 0x00406117 MATCH flags=/O1 size=33
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F5_6117)(void*, void*, void*, void*, void*);
// src: EXPORT 0x6117
extern "C" void __stdcall w_6117(void* a0, void* a1, void* a2, void* a3, void* a4)
{
    ((F5_6117*)((char*)*(void**)g_0040d99c + 0x194))[0](a0, a1, a2, a3, a4);
}
