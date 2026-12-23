// 0x00405a45 MATCH flags=/O1 size=35
extern "C" int _fltused = 0;

struct G { int g2; int g3; };
extern "C" int g_0040c4d4;
extern "C" G g_0040d998;
extern "C" void __stdcall fn_00405a68(int, int, void*, int, int, void*, void*);

extern "C" void __stdcall f(int a, int b)
{
    fn_00405a68(a, b, &g_0040c4d4, 5, 4, &g_0040d998.g2, &g_0040d998.g3);
}

extern "C" unsigned char padA[42196] = {0};
extern "C" int g_0040c4d4 = 0;
extern "C" unsigned char padC[5312] = {0};
extern "C" G g_0040d998 = {0};
