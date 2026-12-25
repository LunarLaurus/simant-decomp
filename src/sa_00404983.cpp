// 0x00404983 MATCH flags=/O1 /G6 size=70
extern "C" void __stdcall fn_004043af(int arg, char* buffer, int size);  // GUESS: writes text of the argument
extern "C" int __stdcall fn_0040441b(char* text, int a, int* out, int b);  // GUESS: reads a number from text

extern "C" int __stdcall fn_00404983(int arg)
{
    int value = 0;
    int result = 1;
    char text[260];
    fn_004043af(arg, text, sizeof text);
    if (fn_0040441b(text, 1, &value, 0))
        result = value;
    return result;
}
