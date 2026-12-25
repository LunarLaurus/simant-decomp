// 0x00404f75 MATCH flags=/O1 /G6 size=159
// STAND-IN: int[72], the whole record at +0x00, members unknown
struct Record {
    int d[72];
};

extern "C" int __stdcall fn_0040362b(int a, int index, Record* first, unsigned* value, int* kind, int b, Record* second);

/* GUESS: the names; goes through the entries that fn_0040362b gives, and keeps the first record, the second record,
   the index and the value of the entry of kind 2 with the smallest value. The result is that index, or -1. The four
   dwords the exe keeps together in memory are one local. */
extern "C" int __stdcall fn_00404f75(int a, Record* firstOut, Record* secondOut, unsigned* valueOut)
{
    struct {
        unsigned best;
        int kind;
        int result;
        unsigned value;
    } state;
    Record first;
    Record second;
    int index = 0;
    state.result = -1;
    state.best = -1;
    if (fn_0040362b(a, index, &first, &state.value, &state.kind, 0, &second)) {
        do {
            if (state.kind == 2 && state.value < state.best) {
                *firstOut = first;
                *secondOut = second;
                state.result = index;
                state.best = state.value;
                *valueOut = state.value;
            }
            index++;
        } while (fn_0040362b(a, index, &first, &state.value, &state.kind, 0, &second));
    }
    return state.result;
}
