// 0x0040252d MATCH flags=/O1 /G6 size=79
extern "C" int g_0040d6d8;
extern "C" void* __cdecl fn_00408fee(void* dest, int c, unsigned size);  // memset (import thunk)
extern "C" int __stdcall fn_00405d63(int a, int b, int* out, int c);
extern "C" void __stdcall fn_0040257c();

/* GUESS: the names; sets g_0040d6d8 once, when the call succeeds, and runs fn_0040257c when it does not. */
extern "C" int __stdcall fn_0040252d(int a, int c)
{
    int ok = 0;
    if (g_0040d6d8 == 0) {
        int value;
        fn_00408fee(&value, 0, sizeof value);
        value = 0;
        if (fn_00405d63(a, 7, &value, c))
            ok = 1;
        g_0040d6d8 = ok;
        if (!ok)
            fn_0040257c();
    }
    return ok;
}
