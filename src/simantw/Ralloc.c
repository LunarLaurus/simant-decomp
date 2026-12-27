// 2:57f2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: same size; the program copies the segment to di from cx, this build from es (byte 104).
#include "winapi.h"

/* The header in front of each block; the member names are guesses. */
struct ralloc_block {
    void __far *data;
    HANDLE handle;
    long size;
    DWORD used;
    int tag;
};

static long rallocCount;

extern void __far RallocFindMem(long bytes);

void __far * __far Ralloc(long size, int tag)
{
    HANDLE mem;
    struct ralloc_block __far *block;

    RallocFindMem(size + 17);
    mem = GlobalAlloc(2, size + 17);
    if (!mem)
        return 0;
    block = GlobalLock(mem);
    if (!block) {
        GlobalFree(mem);
        return 0;
    }
    block->data = block + 1;
    block->handle = mem;
    block->used = GetTickCount();
    block->tag = tag;
    block->size = size;
    rallocCount++;
    return block;
}
