// 0x00405ebf MATCH flags=/O1 size=22
extern "C" int _fltused = 0;
extern "C" char g_0040d99c[];
typedef void (__stdcall *F2_5ebf)(void*, void*);
// src: EXPORT 0x5ebf
extern "C" void __stdcall w_5ebf(void* a0, void* a1)
{
    ((F2_5ebf*)((char*)*(void**)g_0040d99c + 0xfc))[0](a0, a1);
}
