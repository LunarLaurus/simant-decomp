// 0x004031e4 MATCH flags=/O1 size=10
extern "C" int _fltused = 0;

extern "C" void __stdcall fn_0040638f();
extern "C" void __stdcall fn_00405b2d();
extern "C" int __stdcall status();
extern "C" int __stdcall case_two(int), __stdcall case_one(int), __stdcall case_zero(int);

extern "C" void __stdcall TSM1_291() {
    fn_0040638f();
    fn_00405b2d();
}
extern "C" int __stdcall TSM1_293(int a, int b) {
    int value = status();
    int flag = (value == 3);
    switch (a) {
      case 0: return case_zero(b);
      case 1: return case_one(b);
      case 2: if (flag) return case_two(b); break;
    }
    return 0;
}
extern "C" int __stdcall case_zero(int x) { return 0; }
extern "C" int __stdcall case_one(int x) { return 0; }
extern "C" int __stdcall case_two(int x) { return 0; }
extern "C" int __stdcall status() { return 0; }
