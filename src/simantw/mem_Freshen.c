// 2:562c MATCH flags=/AM /G2 /Ox /Gs size=13
#include "winapi.h"

void __far mem_Freshen(HANDLE mem)
{
    GlobalLRUNewest(mem);
}
