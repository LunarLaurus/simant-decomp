// 7:90c2 OPEN flags=/AM /G2 /Oxaz /Gs
// STAND-IN: the cache block, count at +0x0, pairs at +0x4, handles after them; names are guesses.
// OPEN: DIFFERENT size differs: the object's function "_ch_PurgeCache" is 130 bytes, declared 128
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=14 size=2 slots=6 regs_local=6 regs_eval=3 bytes=91 (patch 0005)
#include "winapi.h"
struct entry { int key; int value; };
extern void __far *__far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far mem_Free(int mem);

void __far ch_PurgeCache(int cache)
{
    int __far *block = mem_Lock(cache);
    short count = *block;
    struct entry __far *entries = (struct entry __far *)(block + 2);
    int __far *handles = (int __far *)((unsigned long)block + (unsigned)((count + 1) * 4));
    int i;

    for (; block < count; entries++, (i++, handles++)) {
        if (entries->key != -1) {
            mem_Free(*handles);
        }
    }
    mem_Free(cache);
    mem_Unlock(cache);
}
