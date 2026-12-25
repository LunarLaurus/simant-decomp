// 0x00404f75 OPEN flags=/O1 /G6 size=159
// OPEN: first difference at byte 6 (the frame is 0x250 bytes, the compiler's 0x248): the exe keeps the result and the
// best value in memory ([ebp-8], [ebp-0x10]) and the index in ebx; the compiler keeps them in edi and esi and copies
// them from the index. Tried only the form below.
// STAND-IN: int[72], the whole record at +0x00, members unknown
struct Record {
    int d[72];
};

extern "C" int __stdcall fn_0040362b(int a, int index, Record* first, unsigned* value, int* kind, int b, Record* second);

/* GUESS: the names; goes through the entries that fn_0040362b gives, and keeps the first record, the second record,
   the index and the value of the entry of kind 2 with the smallest value. The result is that index, or -1. */
extern "C" int __stdcall fn_00404f75(int a, Record* firstOut, Record* secondOut, unsigned* valueOut)
{
    int result = -1;
    unsigned best = -1;
    Record first;
    Record second;
    unsigned value;
    int kind;
    int index = 0;
    if (fn_0040362b(a, index, &first, &value, &kind, 0, &second)) {
        do {
            if (kind == 2 && value < best) {
                *firstOut = first;
                *secondOut = second;
                result = index;
                best = value;
                *valueOut = value;
            }
            index++;
        } while (fn_0040362b(a, index, &first, &value, &kind, 0, &second));
    }
    return result;
}
