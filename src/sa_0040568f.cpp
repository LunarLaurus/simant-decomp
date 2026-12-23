// 0x0040568f MATCH flags=/O1 size=28
extern "C" int _fltused = 0;

extern "C" void* __stdcall fn_00405def(void*);
extern "C" void __stdcall f(void** p) { fn_00405def((void*)((char*)*p + 0x18)); fn_00405def(&p); }
