// 0x00406659 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_6659)(void*, void*);
// src: EXPORT 0x6659
extern "C" void __stdcall w_6659(void* a0, void* a1)
{
    ((F2_6659*)((char*)*(void**)g_0040d9a4 + 0xf0))[0](a0, a1);
}
