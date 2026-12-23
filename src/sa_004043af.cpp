// 0x004043af MATCH flags=/O1 size=21
extern "C" int _fltused = 0;
extern "C" char g_0040a05c[];
typedef void (__stdcall *F3_43af)(unsigned int, unsigned int, unsigned int);
// src: EXPORT 0x43af
extern "C" void __stdcall w_43af(unsigned int a1, unsigned int a2, unsigned int a3)
{
    ((F3_43af*)g_0040a05c)[0](a1, a2, a3);
}
