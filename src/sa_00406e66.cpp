// 0x00406e66 MATCH flags=/O1 /G6 size=93
extern "C" char* __cdecl fn_00408ff4(char* dest, const char* source);  // strcpy (import thunk)

/* GUESS: a counted string (see sa_00406ecd.cpp); the class and member names are guesses, the members are named after
   their addresses. */
class CountedString {
public:
    int f00;
    char* str;
    int f08;
    int len;
    char cached;
    CountedString(CountedString* source);
    int fn_00406ecd();
    bool fn_00406f14(int size, int keep);
    void fn_00406f0a();
};

CountedString::CountedString(CountedString* source)
{
    f00 = 1;
    str = 0;
    f08 = 0;
    len = 0;
    cached = 0;
    if (source) {
        if (fn_00406f14(source->fn_00406ecd(), 0)) {
            fn_00408ff4(str + 1, source->str + 1);
            fn_00406f0a();
        }
    } else
        fn_00406f14(0, 0);
}
