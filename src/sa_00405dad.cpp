// 0x00405dad MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5dad)(void*, void*);
// src: EXPORT 0x5dad
extern "C" void __stdcall w_5dad(void* a0, void* a1)
{
    ((F2_5dad*)((char*)*(void**)g_0040d99c + 0xb8))[0](a0, a1);
}
