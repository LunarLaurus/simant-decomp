// 2:559c MATCH flags=/AM /G2 /Ox /Gs size=13
#include "winapi.h"

void __far mem_Unlock(HANDLE mem)
{
    GlobalUnlock(mem);
}
