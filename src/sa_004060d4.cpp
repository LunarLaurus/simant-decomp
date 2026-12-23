// 0x004060d4 MATCH flags=/O1 size=23
extern "C" int _fltused = 0;
extern "C" char g_0040a0ec[];

typedef int (__cdecl *Fn)(int, int, int *);
extern "C" void __cdecl w_60d4(int a, int b, int c)
{
    (*(Fn *)g_0040a0ec)(a, b, &c);
}
