// 4:81ec MATCH flags=/AM /G2 /Ox /Gs size=66
#include "winapi.h"

HANDLE __far MaAllocHandle(DWORD size)
{
    HANDLE mem = GlobalAlloc(0x42, size);

    if (!mem && GlobalCompact(size) >= size)
        mem = GlobalAlloc(0x42, size);
    return mem;
}
