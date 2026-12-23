// 2:596c MATCH flags=/AM /G2 /Ox /Gs size=18
#include "winapi.h"

/* GUESS: the block's fields before the time it was last used; only the offset of lastUsed (10) is known. */
struct RallocBlock {
    void __far *data;
    long size;
    int flags;
    long lastUsed;
};

long __far RallocAge(struct RallocBlock __far *block)
{
    return (int)(GetTickCount() - block->lastUsed);
}
