// 0x00403de0 MATCH flags=/O1 size=81
extern "C" int _fltused = 0;
extern "C" char g_0040a180[];
extern "C" char g_0040dda4[];
typedef int (__stdcall *Imp)(int, int, int, int, int);
extern "C" int __stdcall fn_00403e31(int h);
extern "C" int __stdcall FUN_00403DE0(int h, unsigned msg, unsigned w, int l)
{
    unsigned k = 0x102;
    if (msg == k && w == 0xd) {
        (*(Imp *)g_0040a180)(*(int *)g_0040dda4, h, (int)k, 0xd, l);
        fn_00403e31(h);
        return 1;
    }
    return (*(Imp *)g_0040a180)(*(int *)g_0040dda4, h, (int)msg, (int)w, l);
}
