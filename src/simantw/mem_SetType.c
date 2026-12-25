// 2:55d6 MATCH flags=/AM /G2 /Ox /Gs size=78
// GlobalFlags is KERNEL.22 and GlobalReAlloc KERNEL.16 in the exe's import; 0x80 is GMEM_MODIFY and 0x100
// GMEM_DISCARDABLE. The types' meaning and the parameter names are guesses.
#include "winapi.h"

void __far mem_SetType(HANDLE mem, int type)
{
    switch (type) {
    case 0:
    case 1:
    case 2:
        if (GlobalFlags(mem) & GMEM_DISCARDABLE)
            GlobalReAlloc(mem, 0L, GMEM_MODIFY);
        break;
    case 3:
        if (!(GlobalFlags(mem) & GMEM_DISCARDABLE))
            GlobalReAlloc(mem, 0L, GMEM_MODIFY | GMEM_DISCARDABLE);
        break;
    }
}
