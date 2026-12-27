// 7:9142 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 163 bytes in the program, 168 here: the registers holding the table and the pair pointer differ.
// DISTANCE order=12 size=9 slots=4 regs_local=2 regs_eval=5 bytes=132 (patch 0005)
#include "winapi.h"

/* A table of count pairs after a four byte header, followed by one key for each pair; the names are guesses. */
struct ch_pair {
    int first;
    int second;
};

struct ch_table {
    int count;
    int f02;
    struct ch_pair pairs[1];
};

extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

int __far ch_LookUpHandle(int key, HANDLE handle, int __far *first, int __far *second)
{
    struct ch_table __far *table = mem_Lock(handle);
    struct ch_pair __far *pair = table->pairs;
    int count = table->count;
    int __far *keys = (int __far *)((unsigned long)table + (unsigned)((count + 1) * 4));
    int i;

    for (i = 0; i < count; i++, pair++, keys++) {
        if (pair->first != -1 && *keys == key) {
            *first = pair->first;
            *second = pair->second;
            mem_Unlock(handle);
            return 1;
        }
    }
    mem_Unlock(handle);
    return 0;
}
