// 2:563a MATCH flags=/AM /G2 /Ox /Gs size=37
#include "winapi.h"

int __far mem_Freed(HANDLE mem)
{
    WORD flags = GlobalFlags(mem);

    if (flags & GMEM_DISCARDABLE)
        return (flags & GMEM_DISCARDED) != 0;
    return 0;
}
