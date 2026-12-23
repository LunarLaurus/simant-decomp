// 2:597e MATCH flags=/AM /G2 /Ox /Gs size=21
#include "winapi.h"

/* GUESS: the block's fields before the time it was last used; only the offset of lastUsed (10) is known. */
struct RallocBlock {
    void __far *data;
    long size;
    int flags;
    long lastUsed;
};

void __far RallocFreshen(struct RallocBlock __far *block)
{
    block->lastUsed = GetTickCount();
}
