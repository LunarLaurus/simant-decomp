// 0x004011b6 MATCH flags=/O1 size=6
extern "C" int _fltused = 0;
extern "C" char g_0040a0cc[];
extern "C" char g_0040a0dc[];

typedef void (__stdcall *F0)(void);

// src: EXPORT 0x11b0
void __stdcall FUN_004011B0()
{
    (*(F0 *)g_0040a0dc)();
}

// src: EXPORT 0x11b6
void __stdcall FUN_004011B6()
{
    (*(F0 *)g_0040a0cc)();
}
