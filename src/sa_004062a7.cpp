// 0x004062a7 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_62a7)(void*, void*);
// src: EXPORT 0x62a7
extern "C" void __stdcall w_62a7(void* a0, void* a1)
{
    ((F2_62a7*)((char*)*(void**)g_0040d99c + 0x218))[0](a0, a1);
}
