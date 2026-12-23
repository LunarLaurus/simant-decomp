// 0x00407278 MATCH flags=/O1 size=48
extern "C" int _fltused = 0;
extern "C" char g_0040a00c[];

typedef int (__stdcall *Fn)(void*, int, int, int, void**);
extern "C" int __stdcall w_7278(void* p)
{
    void* v = p;
    if (v) {
        if ((*(Fn*)g_0040a00c)(v, 0, 0, 0xF003F, &v)) v = 0;
    }
    return (int)v;
}
