// 2:59c0 MATCH flags=/AM /G2 /Ox /Gs size=8
#include "winapi.h"

DWORD __far RallocMemoryFree(void)
{
    return GetFreeSpace(0);
}
