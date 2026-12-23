// 2:567a MATCH flags=/AM /G2 /Ox /Gs size=8
#include "winapi.h"

DWORD __far mem_MemoryFree(void)
{
    return GetFreeSpace(0);
}
