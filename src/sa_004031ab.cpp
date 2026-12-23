// 0x004031ab MATCH flags=/O1 size=57
extern "C" int _fltused = 0;
extern "C" char g_0040c410[];
extern "C" char g_0040c41c[];

extern "C" void* __stdcall fn_00405a45(void*, void*);
extern "C" void* __stdcall fn_0040636c(void*, void*);
extern "C" void __stdcall fn_004031e4();

extern "C" int __stdcall TSM1_77(void* arg) {
    void* result = fn_00405a45(arg, (void*)g_0040c41c);
    if (!result) result = fn_0040636c(arg, (void*)g_0040c410);
    if (result) fn_004031e4();
    return result == 0;
}
