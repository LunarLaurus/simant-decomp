// 2:5580 MATCH flags=/AM /G2 /Ox /Gs size=13
#include "winapi.h"

void __far mem_Free(HANDLE mem)
{
    GlobalFree(mem);
}
