// 0x00406138 MATCH flags=/O1 size=26
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F3_6138)(void*, void*, void*);
// src: EXPORT 0x6138
extern "C" void __stdcall w_6138(void* a0, void* a1, void* a2)
{
    ((F3_6138*)((char*)*(void**)g_0040d99c + 0x19c))[0](a0, a1, a2);
}
