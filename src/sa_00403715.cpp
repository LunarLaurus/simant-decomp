// 0x00403715 OPEN flags=/O1 /G6 size=95
// OPEN: first difference at byte 9: the exe keeps the object in edi and the index in esi; the compiler keeps the object
// in esi and the index in edi. Same instructions otherwise. Tried a local for the list, and continue in place of &&.
extern "C" int __stdcall fn_00405bd5(void* list);
extern "C" void __stdcall fn_00405c06(void* list, int index, void* item);
extern "C" int __stdcall fn_00405ebf(int a, void* text);

/* GUESS: every name; the object is read as dwords (index 0 and 0x154 / 4, a list); the item is a record of 0x128
   bytes of which the dword at 4 is compared and the bytes from 8 are passed on. */
extern "C" int __stdcall fn_00403715(int* object, int a, int key)
{
    // STAND-IN: Item, f1 at +0x04 and the text at +0x08, other members unknown
    struct Item {
        int f0;
        int f1;
        unsigned char rest[0x120];
    } item;
    // STAND-IN: object, a list at +0x154, members before it unknown (read as dwords)
    int index = -1;
    if (object[0]) {
        index = fn_00405bd5((void*)object[0x154 / 4]);
        while (--index >= 0) {
            fn_00405c06((void*)object[0x154 / 4], index, &item);
            if (item.f1 == key && fn_00405ebf(a, item.rest))
                break;
        }
    }
    return index;
}
