// 0x00403595 MATCH flags=/O1 /G6 size=150
/* GUESS: the names of the types and fields (see sa_0040362b.cpp). */
// STAND-IN: int[72], the whole block at +0x00, members unknown
struct Block72 {
    int d[72];
};

// STAND-IN: int[8], the whole block at +0x00, members unknown
struct Block8 {
    int d[8];
};

struct Object {
    int f00;
    int f04, f08;
    unsigned f0c;
    int f10;
    Block72 f14;
    Block8 f134;
    int f154;
    int f158;
};

/* GUESS: a list entry (see sa_0040362b.cpp); only its second dword is read here. */
struct Entry {
    unsigned first;
    int second;
    Block72 rest;
};

extern "C" int __stdcall fn_00405c06(int list, int index, Entry* entry);
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" int __stdcall fn_0040362b(Object* object, int index, Block72* block, unsigned* first, int* second,
                                     int flag, Block72* rest);

/* GUESS: the names; finds the index of the entry that is number n among those whose second dword is 0 (when the
   object has a list), and gives that entry through fn_0040362b. The first argument is used for the count after it
   has been copied: the exe reuses its storage. */
extern "C" int __stdcall fn_00403595(int objectAddress, int n, Block72* block, unsigned* first, int flag)
{
    Object* object = (Object*)objectAddress;
    if (object->f00) {
        objectAddress = -1;
        unsigned index;
        for (index = 0; index < object->f0c; index++) {
            Entry entry;
            fn_00405e55(&entry, sizeof entry);
            if (!fn_00405c06(object->f154, index, &entry))
                return 0;
            if (entry.second == 0)
                objectAddress++;
            if (objectAddress == n)
                break;
        }
        if (objectAddress != n)
            return 0;
        return fn_0040362b(object, index, block, first, 0, flag, 0);
    }
    return fn_0040362b(object, n, block, first, 0, flag, 0);
}
