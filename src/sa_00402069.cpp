// 0x00402069 MATCH flags=/O1 /G6 size=141
extern "C" int g_0040d848;
extern "C" int g_0040d844;
extern "C" void* g_0040d6dc;  // GUESS: a handle
extern "C" void* g_0040def8;
extern "C" char g_0040dee0[];
extern "C" char g_0040e040[];
extern "C" void __stdcall fn_0040407f(void* handle, int a);
extern "C" int __stdcall fn_0040640f(char* a, void* b, int c, int d, int* error, char* text, int size);
extern "C" void __stdcall fn_00401dd6(char* text);  // GUESS: shows a message
extern "C" int __stdcall fn_004020f6(int a);
extern "C" void __stdcall fn_00404395();

/* GUESS: the names; runs the call that fills an error text, shows the text when there is one, and goes on only when
   the call gave a result. */
extern "C" int __stdcall fn_00402069(int a)
{
    int error = 0;
    char text[256];
    if (g_0040d848)
        fn_0040407f(g_0040d6dc, a);
    g_0040def8 = g_0040e040;
    int result = fn_0040640f(g_0040e040, g_0040dee0, 0, 0, &error, text, sizeof text);
    if (error)
        fn_00401dd6(text);
    if (result) {
        result = fn_004020f6(a);
        g_0040d844 = 1;
        if (g_0040d848)
            fn_00404395();
    }
    return result;
}
