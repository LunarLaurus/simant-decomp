// 0x00405ca5 MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5ca5)(void*, void*);
// src: EXPORT 0x5ca5
extern "C" void __stdcall w_5ca5(void* a0, void* a1)
{
    ((F2_5ca5*)((char*)*(void**)g_0040d99c + 0x8c))[0](a0, a1);
}
