// 0x004024ed MATCH flags=/O1 size=64
extern "C" int _fltused = 0;

extern "C" int __stdcall fn_00405bd5(void*);
extern "C" void __stdcall fn_00405c06(void*, int, void*);

extern "C" int __stdcall TSM1_39(void* a0, int a1) {
    struct Buf { int f0; int f1; unsigned char rest[0x120]; } buf;
    int found = 0;
    int i = fn_00405bd5(a0);
    while (--i >= 0) {
        fn_00405c06(a0, i, &buf);
        if (buf.f1 == a1) ++found;
    }
    return found;
}
