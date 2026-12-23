// 0x004062cf MATCH flags=/O1 size=33
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F5_62cf)(void*, void*, void*, void*, void*);
// src: EXPORT 0x62cf
extern "C" void __stdcall w_62cf(void* a0, void* a1, void* a2, void* a3, void* a4)
{
    ((F5_62cf*)((char*)*(void**)g_0040d99c + 0x23c))[0](a0, a1, a2, a3, a4);
}
