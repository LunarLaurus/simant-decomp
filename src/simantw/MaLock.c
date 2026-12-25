// 4:8252 MATCH flags=/AM /G2 /Ox /Gs size=23
#include "winapi.h"

void __far * __far MaLock(HANDLE mem)
{
    if (mem != 0)
        return GlobalLock(mem);
    return 0;
}
