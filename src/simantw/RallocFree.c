// 2:5936 MATCH flags=/AM /G2 /Oxw /Gs size=53
#include "winapi.h"

struct ralloc {
    int f0, f2;
    HANDLE mem;
};

extern void __far RallocFindMem(long key);

static long rallocCount;

void __far RallocFree(struct ralloc __far *r)
{
    HANDLE mem = r->mem;

    rallocCount--;
    GlobalUnlock(mem);
    GlobalFree(mem);
    RallocFindMem(-1L);
}
