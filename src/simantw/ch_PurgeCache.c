// 7:90c2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 130 bytes, program 128: register use for count and the block offset differs.
// DISTANCE order=25 size=2 slots=7 regs_local=5 regs_eval=3 bytes=103 (patch 0005)
#include "winapi.h"

// STAND-IN: the cache block, count at +0x0, pairs at +0x4, handles after them; names are guesses.
struct entry {
    int key;
    int value;
};

extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far mem_Free(int mem);

void __far ch_PurgeCache(int cache)
{
    int __far *block = mem_Lock(cache);
    int count = *block;
    struct entry __far *entries = (struct entry __far *)(block + 2);
    int __far *handles = (int __far *)((unsigned long)block + (unsigned)((count + 1) * 4));
    int i;

    for (i = 0; i < count; i++, handles++, entries++)
        if (entries->key != -1)
            mem_Free(*handles);
    mem_Unlock(cache);
    mem_Free(cache);
}
