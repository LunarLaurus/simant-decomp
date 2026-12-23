// 0x00405f6b MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5f6b)(void*, void*);
// src: EXPORT 0x5f6b
extern "C" void __stdcall w_5f6b(void* a0, void* a1)
{
    ((F2_5f6b*)((char*)*(void**)g_0040d99c + 0x124))[0](a0, a1);
}
