// 0x0040564f MATCH flags=/O1 /G6 size=64

extern "C" void __stdcall fn_00405e3b(char* dest, const char* src, int count);  // GUESS: copies count bytes

/* GUESS: a table of strings; only the offsets read here are known, and every name is a guess. */
struct Slot {
    int offset;
    int f04;
};

struct StringTable {
    int f00, f04, f08, f0c, f10, f14;
    char** base;
    int f1c;
    Slot slots[1];
};

struct Record {
    int length;
    char text[1];
};

/* GUESS: copies string number index of the table into out as a counted string (a length byte, the text, a zero),
   cut to 255 characters. */
extern "C" void __stdcall fn_0040564f(StringTable** table, int index, char* out)
{
    StringTable* t = *table;
    Record* r = (Record*)(*t->base + t->slots[index].offset);
    int n = r->length;
    if (n > 255)
        n = 255;
    fn_00405e3b(out + 1, r->text, n);
    out[0] = n;
    out[n + 1] = 0;
}
