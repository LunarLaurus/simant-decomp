// 2:547c MATCH flags=/AM /G2 /Ox /Gs size=10
#include "winapi.h"

void __far mem_Flush(void)
{
    GlobalCompact(-1L);
}
