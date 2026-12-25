// 0x00406ecd MATCH flags=/O1 /G6 size=61

extern "C" unsigned fn_00409000(const char* s);  // GUESS: the length of a string (the C library's strlen)

/* GUESS: a counted string: str is a buffer whose first byte holds the length (0 when longer than 255), len caches the
   real length, and cached says it was computed. Every name is a guess. */
class CountedString {
public:
    int f00;
    char* str;
    int f08;
    int len;
    char cached;
    int Length();
};

int CountedString::Length()
{
    if (!cached) {
        bool hasBuffer = str != 0;
        if (hasBuffer) {
            unsigned n = fn_00409000(str + 1);
            len = n;
            *str = n > 255 ? 0 : n;
            cached = 1;
        }
    }
    return len;
}
