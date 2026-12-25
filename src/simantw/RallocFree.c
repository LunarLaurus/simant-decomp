// 2:5936 OPEN flags=/AM /G2 /Ox /Gs size=53
// OPEN: first difference is the size (48 bytes against 53): the exe keeps the far pointer in di with its segment
// loaded separately (mov di, [bp+6]; mov es, [bp+8]; push di before si), where the compiler uses les bx. The
// record (a far pointer in, the memory handle at +4), the counter (a long at DGROUP 0x85c that SIMANTW.SYM does not
// name) and the argument of RallocFindMem (two words of -1) are guesses.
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
