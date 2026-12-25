// 0x00402e44 MATCH flags=/O1 /G6 size=65

extern "C" int g_0040d6dc;
extern "C" int __stdcall fn_00402e85(int a);  // GUESS: tries something and says whether it worked
extern "C" void __stdcall fn_00406050(int module, int id, char* buffer, int size);  // GUESS: loads string id
extern "C" void __stdcall fn_00401dd6(const char* text);  // GUESS: shows the text

/* GUESS: when fn_00402e85 fails, loads message 0x5e2 and shows it. */
extern "C" void __stdcall fn_00402e44(int a)
{
    char text[256];
    if (fn_00402e85(a) == 0) {
        fn_00406050(g_0040d6dc, 0x5e2, text, 256);
        fn_00401dd6(text);
    }
}
