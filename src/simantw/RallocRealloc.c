// 2:5892 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 163 bytes in the program, 172 here: this build keeps both halves of the size on the stack.
// DISTANCE order=26 size=9 slots=11 regs_local=1 regs_eval=1 bytes=110 (patch 0005)
#include "winapi.h"

/* The header in front of each block; the member names are guesses. */
struct ralloc_block {
    void __far *data;
    HANDLE handle;
    long size;
    DWORD used;
    int tag;
};

extern void __far RallocFindMem(long bytes);

void __far * __far RallocRealloc(struct ralloc_block __far *block, long size, int tag)
{
    HANDLE mem = block->handle;

    GlobalUnlock(mem);
    RallocFindMem(size + 17);
    mem = GlobalReAlloc(mem, size + 17, 2);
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
    return block;
}
