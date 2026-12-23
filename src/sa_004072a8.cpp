// 0x004072a8 MATCH flags=/O1 size=25
extern "C" int _fltused = 0;
extern "C" char g_0040a004[];

typedef void (__stdcall *Fn)(void *);
extern "C" void __stdcall w_72a8(void **p)
{
    void *v = *p;
    if (v) {
        (*(Fn *)g_0040a004)(v);
        *p = 0;
    }
}
