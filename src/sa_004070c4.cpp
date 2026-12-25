// 0x004070c4 MATCH flags=/O1 /G6 size=82
extern "C" char g_0040d9f0[];
extern "C" void* __cdecl fn_00409012(int size);  // operator new (import thunk)
extern "C" void __cdecl fn_0040900c(void* p);  // operator delete (import thunk)

/* GUESS: a counted string (see sa_00406ecd.cpp); its members are named after their addresses. */
class CountedString {
public:
    int f00;
    char* str;
    int f08;
    int len;
    char cached;
    CountedString* fn_00406e19(const char* text);
    void fn_00406ec3();
};

/* GUESS: the class name (see sa_00407078.cpp); this constructor builds the counted string from a text. */
class StringHolder {
public:
    CountedString* fString;
    StringHolder(const char* text);
};

StringHolder::StringHolder(const char* text)
{
    void* memory = fn_00409012(0x14);
    CountedString* string = memory ? ((CountedString*)memory)->fn_00406e19(text) : 0;
    fString = string;
    if (string) {
        bool hasBuffer = string->str != 0;
        if (hasBuffer)
            return;
    }
    if (string) {
        string->fn_00406ec3();
        fn_0040900c(string);
    }
    fString = (CountedString*)g_0040d9f0;
}
