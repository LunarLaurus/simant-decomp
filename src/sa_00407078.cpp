// 0x00407078 MATCH flags=/O1 /G6 size=76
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
    CountedString* fn_00406df7();
    void fn_00406ec3();
};

/* GUESS: the class name; it holds a pointer to a counted string, or to the shared empty one g_0040d9f0. */
class StringHolder {
public:
    CountedString* fString;
    StringHolder();
};

StringHolder::StringHolder()
{
    void* memory = fn_00409012(0x14);
    CountedString* string = memory ? ((CountedString*)memory)->fn_00406df7() : 0;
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
