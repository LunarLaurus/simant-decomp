// 2:5492 MATCH flags=/AM /G2 /Ox /Gs size=41
// The exe calls GlobalFlags (KERNEL.22); the low byte of its answer is the lock
// count, and GMEM_DISCARDABLE is 0x100.
#include "winapi.h"

int __far mem_LockLevel(HANDLE mem)
{
    WORD flags;

    if (mem != 0) {
        flags = GlobalFlags(mem);
        if (flags & GMEM_DISCARDABLE)
            return flags & 0xff;
        return 1;
    }
    return 0;
}
