// 0x00406474 MATCH flags=/O1 size=19
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];
typedef void (__stdcall *F2_6474)(void*, void*);
// src: EXPORT 0x6474
extern "C" void __stdcall w_6474(void* a0, void* a1)
{
    ((F2_6474*)((char*)*(void**)g_0040d9a4 + 0x38))[0](a0, a1);
}
