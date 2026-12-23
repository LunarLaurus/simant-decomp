// 0x00402e2a MATCH flags=/O1 size=26
extern "C" int _fltused = 0;

extern "C" void __stdcall fn_00405e29(void*);
extern "C" void __stdcall fn_00405def(void*);
extern "C" void __stdcall f(void** p) { if (p) { fn_00405e29(*p); fn_00405def(p); } }
