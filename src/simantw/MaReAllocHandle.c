// 4:822e MATCH flags=/AM /G2 /Ox /Gs size=21
// 0x42 is GMEM_MOVEABLE | GMEM_ZEROINIT.
#include "winapi.h"

HANDLE __far MaReAllocHandle(HANDLE mem, DWORD bytes)
{
    return GlobalReAlloc(mem, bytes, 0x42);
}
