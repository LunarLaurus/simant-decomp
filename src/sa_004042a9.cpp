// 0x004042a9 MATCH flags=/O1 size=47
extern "C" int _fltused = 0;

extern "C" int __stdcall fn_0040609a(int);

extern "C" void __stdcall f(char** pp)
{
    while (**pp >= '0' && **pp <= '9') ++*pp;
    while (fn_0040609a(**pp)) ++*pp;
}
