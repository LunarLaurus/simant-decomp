// 0x00405625 MATCH flags=/O1 /G6 size=42

/* GUESS: a table of (key, value) pairs; only the count at +8 and the pairs at +0x24 are known. */
struct Entry {
    int key;
    int value;
};

struct Table {
    int f0, f1;
    int count;
    int f3, f4, f5, f6, f7, f8;
    Entry entries[1];
};

/* GUESS: returns the index of the entry with this key, or -1. */
extern "C" int __stdcall fn_00405625(Table** table, int key)
{
    Table* t = *table;
    for (int i = 0; i < t->count; i++) {
        if (t->entries[i].key == key)
            return i;
    }
    return -1;
}
