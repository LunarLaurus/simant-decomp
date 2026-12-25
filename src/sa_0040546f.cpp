// 0x0040546f OPEN flags=/O1 /G6 size=78
// OPEN: first difference at byte 5: the exe keeps the first argument in edi (push ebx, push edi); the compiler keeps it
// in esi (push ebx, push esi). Same instructions otherwise. Tried bool for the flag and the order of the two locals.

/* GUESS: the first argument; its field names are guesses, and only f10 is read here. */
struct Item {
    int f00, f04, f08, f0c, f10;
};

extern "C" int __stdcall fn_0040659e(int owner, int tag, int b);  // GUESS: finds a resource; 0x4150504c is 'APPL'
extern "C" int __stdcall fn_004065b5(int found, int a, int b, int c);
extern "C" void __stdcall fn_00405450(Item* item, int* found);

/* GUESS: the names; the result is the handle that the first call found, or 0. */
extern "C" int __stdcall fn_0040546f(Item* item, int a, int b)
{
    int ok = 0;
    int found = 0;
    found = fn_0040659e(item->f10, 0x4150504c, 0);
    if (found && !fn_004065b5(found, a, b, 0))
        ok = 1;
    if (!ok)
        fn_00405450(item, &found);
    return found;
}
