// 0x00407199 MATCH flags=/O1 /G6 size=107
extern "C" void* __cdecl fn_00409012(unsigned size);  // operator new (import thunk)
extern "C" __declspec(dllimport) char* __cdecl strncpy(char* dest, const char* source, unsigned count);

/* GUESS: a counted string (see sa_00406ecd.cpp); its members are named after their addresses. */
class CountedString {
public:
    int f00;
    char* str;
    unsigned f08;
    int len;
    char cached;
    unsigned fn_00406f0f();
};

/* GUESS: the class name (see sa_00407078.cpp); gives a buffer of at least size characters that holds the text:
   a copy when the string's own buffer is too small, otherwise the string's own text. */
class StringHolder {
public:
    CountedString* fString;
    char* fn_00407199(unsigned size);
    void fn_00406f84(int flag);
    bool fn_00406fd6();
};

char* StringHolder::fn_00407199(unsigned size)
{
    if (!fn_00406fd6())
        return 0;
    char* text = 0;
    if (size > fString->fn_00406f0f()) {
        text = (char*)fn_00409012(size);
        if (text) {
            strncpy(text, fString->str + 1, size);
            text[size - 1] = 0;
        }
    } else {
        fn_00406f84(1);
        if (fn_00406fd6())
            text = fString->str + 1;
    }
    return text;
}
