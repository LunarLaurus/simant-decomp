// 0x00405fff MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5fff)(void*, void*);
// src: EXPORT 0x5fff
extern "C" void __stdcall w_5fff(void* a0, void* a1)
{
    ((F2_5fff*)((char*)*(void**)g_0040d99c + 0x144))[0](a0, a1);
}
