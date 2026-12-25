// 0x00407146 MATCH flags=/O1 /G6 size=76
extern "C" unsigned __cdecl fn_00409000(const char* text);  // strlen (import thunk)
extern "C" char* __cdecl fn_00408ff4(char* dest, const char* source);  // strcpy (import thunk)

/* GUESS: a counted string (see sa_00406ecd.cpp); its members are named after their addresses. */
class CountedString {
public:
    int f00;
    char* str;
    int f08;
    int len;
    char cached;
    bool fn_00406f14(int size, int keep);
    void fn_00406f0a();
};

/* GUESS: the class name (see sa_00407078.cpp); this constructor makes its own copy of a text. */
class StringHolder {
public:
    CountedString* fString;
    StringHolder(const char* text);
    void fn_00406f84(int flag);
    bool fn_00406fd6();
};

StringHolder::StringHolder(const char* text)
{
    fn_00406f84(0);
    if (fn_00406fd6()) {
        int length = fn_00409000(text);
        if (fString->fn_00406f14(length, 0)) {
            fn_00408ff4(fString->str + 1, text);
            fString->fn_00406f0a();
        }
    }
}
