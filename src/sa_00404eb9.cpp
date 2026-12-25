// 0x00404eb9 MATCH flags=/O1 /G6 size=91
extern "C" int __stdcall fn_00405c52(int a);
extern "C" int __stdcall fn_00405c34(int a);
extern "C" int __stdcall fn_00405f6b(int a, char* buffer);
extern "C" void __stdcall fn_00404be8(char* text, int flag);
extern "C" int __stdcall fn_00404f14(int a, int b);

/* GUESS: the names; the result is 1 when the last call succeeds. */
extern "C" int __stdcall fn_00404eb9(int a, int b)
{
    char text[260];
    int result = 0;
    if (!fn_00405c52(a)) {
        if (!fn_00405c34(a))
            goto done;
        if (fn_00405f6b(a, text))
            fn_00404be8(text, 1);
    }
    if (fn_00404f14(a, b))
        result = 1;
done:
    return result;
}
