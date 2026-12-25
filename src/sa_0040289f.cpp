// 0x0040289f MATCH flags=/O1 /G6 size=57

extern "C" int g_0040e040;
extern "C" int g_0040e04c;
extern "C" int __stdcall fn_0040666f(int a);  // GUESS: turns g_0040e04c into a handle
extern "C" int __stdcall fn_004065e3(int a);  // GUESS: tests the handle
extern "C" void __stdcall fn_00405b5f(int a);
extern "C" void __stdcall fn_0040660c(int a, int b);

/* GUESS: when g_0040e040 is set and the test on the g_0040e04c handle fails, does the fn_00405b5f step and then
   fn_0040660c on the handle again. */
extern "C" void fn_0040289f(void)
{
    if (g_0040e040 != 0 && fn_004065e3(fn_0040666f(g_0040e04c)) == 0) {
        fn_00405b5f(1);
        fn_0040660c(fn_0040666f(g_0040e04c), 1);
    }
}
