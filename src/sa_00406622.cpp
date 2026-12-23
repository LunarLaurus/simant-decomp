// 0x00406622 MATCH flags=/O1 size=11
extern "C" int _fltused = 0;
extern "C" char g_0040d9a4[];

typedef void (__stdcall *Fn)(void);

// src: EXPORT 0x6622
void __stdcall FUN_00406622()
{
    void **vt = *(void ***)g_0040d9a4;
    ((Fn)vt[38])();
}
