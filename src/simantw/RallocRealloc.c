// 2:5892 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_RallocRealloc" is 166 bytes, declared 163
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=13 size=3 slots=5 regs_local=1 regs_eval=0 bytes=50 (patch 0005)
#include "winapi.h"
struct ralloc_block { void __far *data; HANDLE handle; long size; DWORD used; int tag; };
extern void __far RallocFindMem(long bytes);

void __far *__far RallocRealloc(struct ralloc_block __far *block, long size, int tag)
{
    struct ralloc_block __far *v1;
    struct ralloc_block __far *v0;
    HANDLE mem;

    mem = block->handle;
    GlobalUnlock(mem);
    RallocFindMem(size + 17);
    if (!(mem = GlobalReAlloc(mem, 17 + size, 2))) {
        return 0;
    }
    block = GlobalLock(mem);
    if (!(v1 = block)) {
        GlobalFree(mem);
        return 0;
    }
    v1->data = v1 + 1;
    v0->handle = mem;
    v1->used = GetTickCount();
    v1->tag = tag;
    v1->size = size;
    return v1;
}
