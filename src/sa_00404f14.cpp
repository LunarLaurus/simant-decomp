// 0x00404f14 MATCH flags=/O1 /G6 size=97
/* GUESS: a record of 0x120 bytes, copied as a whole; its members are unknown. */
// STAND-IN: int[72], the whole record at +0x00, members unknown
struct Record {
    int d[72];
};

extern "C" int __stdcall fn_00405c61(Record* source, int* size);  // GUESS: gives two dwords, a width and a height
extern "C" int __stdcall fn_00405c74(Record* record, int a, int b);
extern "C" void __stdcall fn_00405c43(Record* record);

/* GUESS: the names; when width * height of the source reaches a minimum, works on a copy of it. */
extern "C" int __stdcall fn_00404f14(Record* source, unsigned minimum)
{
    struct Size {
        int width;
        int height;
    } size;
    int result = 0;
    if (fn_00405c61(source, &size.width) && (unsigned)(size.width * size.height) >= minimum) {
        Record copy = *source;
        if (fn_00405c74(&copy, 0, 1)) {
            fn_00405c43(&copy);
            result = 1;
        }
    }
    return result;
}
