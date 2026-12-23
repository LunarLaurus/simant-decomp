// 2:558e MATCH flags=/AM /G2 /Ox /Gs size=13
#include "winapi.h"

void __far * __far mem_Lock(HANDLE mem)
{
    return GlobalLock(mem);
}
