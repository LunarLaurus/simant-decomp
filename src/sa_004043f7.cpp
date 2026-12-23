// 0x004043f7 MATCH flags=/O1 size=36
extern "C" int _fltused = 0;

extern "C" void __stdcall fn_004043af(int, int, int);
extern "C" void __stdcall fn_0040441b(int, int, int, int);

extern "C" void __stdcall f(int a, int b, int c, int d)
{
    fn_004043af(a, b, c);
    fn_0040441b(b, 0, 0, d);
}
