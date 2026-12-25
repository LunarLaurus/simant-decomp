// 0x00403774 MATCH flags=/O1 /G6 size=51

extern "C" void __stdcall fn_00406747(void* a);  // GUESS: releases what the member at +0x158 holds
extern "C" void __stdcall fn_00405bf7(void* a);  // GUESS: releases what the member at +0x154 holds

/* GUESS: an object whose members at +0x154 and +0x158 are released when set. Only these two words are read, so the
   object is seen as an array of words; the real type is unknown. */
extern "C" void __stdcall fn_00403774(int* object)
{
    if (object[0x158 / 4] != 0)
        fn_00406747(&object[0x158 / 4]);
    if (object[0x154 / 4] != 0)
        fn_00405bf7(&object[0x154 / 4]);
}
