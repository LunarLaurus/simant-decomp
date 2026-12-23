// 2:5684 MATCH flags=/AM /G2 /Ox /Gs size=10
#include "winapi.h"

void __far ralloc_CompressMemory(void)
{
    GlobalCompact(-1L);
}
