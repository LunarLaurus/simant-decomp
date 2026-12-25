// 0x00406f14 MATCH flags=/O1 /G6 size=112
extern "C" void* __cdecl fn_00409012(unsigned size);  // operator new (import thunk)
extern "C" void __cdecl fn_0040900c(void* p);  // operator delete (import thunk)
extern "C" char* __cdecl fn_00408ff4(char* dest, const char* source);  // strcpy (import thunk)

/* GUESS: a counted string (see sa_00406ecd.cpp): str holds the length in its first byte and the text from the second,
   f08 is the size of the buffer. Every name is a guess; the other member is named after its address. */
class CountedString {
public:
    int f00;
    char* str;
    unsigned f08;
    int len;
    char cached;
    bool fn_00406f14(int size, bool keep);
    void fn_00406f0a();
};

/* Makes room for size characters; keeps the old text when keep is set. False when there is no buffer afterwards. */
bool CountedString::fn_00406f14(int size, bool keep)
{
    unsigned needed = size + 2;
    if (needed > f08) {
        char* buffer = (char*)fn_00409012(needed);
        if (buffer) {
            if (keep && str) {
                fn_00408ff4(buffer + 1, str + 1);
                *buffer = *str;
            } else {
                buffer[1] = 0;
                fn_00406f0a();
            }
        }
        fn_0040900c(str);
        str = buffer;
        f08 = buffer ? needed : 0;
    }
    return str != 0;
}
