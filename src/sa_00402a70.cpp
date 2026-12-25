// 0x00402a70 OPEN flags=/O1 /G6 size=198
// OPEN: first difference at byte 1 (this form is 168 bytes, the exe 198): the exe holds the state pointer in edx and
// reads the key through it, then loads the pointer again into ecx for the comparison, and its tests of the key are a
// tree of compares against the codes -455 to -111 that is longer than the compiler's for the same case labels (read
// from the tree: -455, -454, -453 to -450, -442 to -439, -435, -430, -429, -414, -413, -125 to -122, -120, -118,
// -117, -113 to -111). Tried a pointer to the key and a plain switch.
/* GUESS: the names; a key state: the code of a key, and at +0x48 the code that was kept before. */
struct KeyState {
    int key;
    // STAND-IN: int[17], the members at +0x04 to +0x44, not used here
    int f04[17];
    int last;
};

/* GUESS: the names; sorts the key code into three kinds: codes that are dropped (the state is cleared), codes that are
   kept, and among the kept ones those that count (flag). Then it remembers the code, or forgets it when it was the one
   before and does not count, and clears the key. The first argument is not used. */
extern "C" int __stdcall fn_00402a70(int unused, KeyState* state)
{
    int flag = 0;
    int* key = &state->key;
    switch (*key) {
    case -450:
    case -451:
    case -452:
    case -453:
    case -441:
        flag = 1;
        break;
    case -455:
    case -454:
    case -442:
    case -440:
    case -439:
    case -435:
    case -430:
    case -429:
    case -414:
    case -413:
    case -125:
    case -124:
    case -123:
    case -122:
    case -120:
    case -118:
    case -117:
    case -113:
    case -112:
    case -111:
        break;
    default:
        *key = 0;
        break;
    }
    if (*key == state->last) {
        if (!flag)
            *key = 0;
    } else {
        state->last = *key;
    }
    *key = 0;
    return 0;
}
