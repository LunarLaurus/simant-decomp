// 0x00405450 MATCH flags=/O1 size=31
extern "C" int _fltused = 0;

extern "C" unsigned char g_byte;
extern "C" void __stdcall fn_0040656d(void*);
extern "C" void __stdcall fn_0040657c(void*);
extern "C" void __stdcall dummy(int);
extern "C" void __stdcall f(int a, void** p) {
    (void)a;
    void* v = *p;
    if (v) { fn_0040656d(v); fn_0040657c(*p); *p = 0; }
}
extern "C" void __stdcall dummy(int x) { g_byte = (unsigned char)x; }
extern "C" unsigned char g_byte = 0;
