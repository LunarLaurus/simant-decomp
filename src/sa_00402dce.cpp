// 0x00402dce MATCH flags=/O1 size=37
extern "C" int _fltused = 0;

extern "C" int g_0040e040;
extern "C" void __stdcall fn_0040650d(int*, int, int, int);
extern "C" void __stdcall fn_0040289f();
extern "C" void __stdcall fn_004064eb(int*);

extern "C" void __stdcall f(int a, int b)
{
    int* p = &g_0040e040;
    fn_0040650d(p, a, b, 1);
    fn_0040289f();
    fn_004064eb(p);
}

extern "C" unsigned char padA[36928] = {0};
extern "C" int g_0040e040 = 0;
