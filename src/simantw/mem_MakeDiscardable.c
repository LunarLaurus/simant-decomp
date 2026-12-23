// 2:55c2 MATCH flags=/AM /G2 /Ox /Gs size=20
#include "winapi.h"

void __far mem_MakeDiscardable(HANDLE mem)
{
    GlobalReAlloc(mem, 0L, GMEM_MODIFY | GMEM_DISCARDABLE);
}
