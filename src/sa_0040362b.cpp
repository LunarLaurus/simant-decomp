// 0x0040362b MATCH flags=/O1 /G6 size=234
/* GUESS: the names of the types and fields (see sa_00402465.cpp); the sizes follow the block copies of the exe. */
// STAND-IN: int[72], the whole block at +0x00, members unknown
struct Block72 {
    int d[72];
};

// STAND-IN: int[8], the whole block at +0x00, members unknown
struct Block8 {
    int d[8];
};

struct Object {
    int f00, f04, f08, f0c, f10;
    Block72 f14;
    Block8 f134;
    int f154;
    int f158;
};

/* GUESS: a list entry: two dwords and a block that is copied as a whole. */
struct Entry {
    unsigned first;
    int second;
    Block72 rest;
};

extern "C" int __stdcall fn_00405c06(int list, int index, Entry* entry);
extern "C" void __stdcall fn_004017c5(Block72* block);
extern "C" int __stdcall fn_00406759(int list, int index, char* text, int size);
extern "C" int __stdcall fn_00405ed5(Block72* record, int a, char* text, int b);

/* GUESS: the names; gives the entry of a given index, either of the list of the object or of the second list, in the
   three outputs, and the copy of the object's own block. The result is 1 when there is an entry. */
extern "C" int __stdcall fn_0040362b(Object* object, int index, Block72* block, unsigned* first, int* second,
                                     int flag, Block72* rest)
{
    int found = 0;
    if (object->f00) {
        Entry entry;
        if (fn_00405c06(object->f154, index, &entry)) {
            if (flag && entry.second == 0)
                fn_004017c5(&entry.rest);
            *block = object->f14;
            *first = entry.first;
            if (second)
                *second = entry.second;
            if (rest)
                *rest = entry.rest;
            found = 1;
        }
    } else {
        int list = object->f158;
        if (list) {
            char text[256];
            text[0] = 0;
            if (fn_00406759(list, index, text, 256)) {
                fn_00405ed5(block, 0x106, text, 2);
                *first = 0;
                if (second)
                    *second = 0;
                if (rest)
                    *rest = *block;
                found = 1;
            }
        }
    }
    return found;
}
