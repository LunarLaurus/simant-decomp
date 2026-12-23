// 0x00406cd7 MATCH flags=/O1 size=45
extern "C" int _fltused = 0;

extern "C" int __cdecl fn_00406ac7();
extern "C" int __stdcall fn_00406a51(void*);
extern "C" int __stdcall fn_004067cb(void*);

extern "C" int __stdcall f(char* p)
{
    switch (fn_00406ac7())
    {
    case 1:
        return fn_00406a51(p);
    case 2:
        return fn_004067cb(p);
    default:
        *p = 0;
        return 0;
    }
}
