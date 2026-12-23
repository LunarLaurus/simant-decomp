// 0x00406697 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_6697)(void*, void*);
// src: EXPORT 0x6697
extern "C" void __stdcall w_6697(void* a0, void* a1)
{
    ((F2_6697*)((char*)*(void**)g_0040d9a4 + 0xd0))[0](a0, a1);
}
