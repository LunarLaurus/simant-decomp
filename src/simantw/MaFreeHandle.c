// 4:8244 MATCH flags=/AM /G2 /Ox /Gs size=13
#include "winapi.h"

void __far MaFreeHandle(HANDLE mem)
{
    GlobalFree(mem);
}
