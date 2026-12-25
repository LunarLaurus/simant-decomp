// 4:826a MATCH flags=/AM /G2 /Ox /Gs size=18
#include "winapi.h"

void __far MaUnlock(HANDLE mem)
{
    if (mem != 0)
        GlobalUnlock(mem);
}
