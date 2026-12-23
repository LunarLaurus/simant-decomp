// 2:55aa MATCH flags=/AM /G2 /Ox /Gs size=23
#include "winapi.h"

DWORD __far mem_Size(HANDLE mem)
{
    if (mem)
        return GlobalSize(mem);
    return 0;
}
