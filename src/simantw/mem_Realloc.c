// 2:552a MATCH flags=/AM /G2 /Ox /Gs size=86
// GlobalReAlloc is KERNEL.16 and GlobalCompact KERNEL.25 in the exe's import. As in mem_Alloc, the flags
// are left unset for a type outside 0 to 3; the types' meaning and the parameter names are guesses.
#include "winapi.h"

HANDLE __far mem_Realloc(HANDLE mem, DWORD size, int type)
{
    WORD flags;
    HANDLE moved;

    switch (type) {
    case 0:
    case 1:
    case 2:
        flags = 0x42;
        break;
    case 3:
        flags = 0x142;
        break;
    }
    moved = GlobalReAlloc(mem, size, flags);
    if (moved == 0) {
        GlobalCompact(-1L);
        moved = GlobalReAlloc(mem, size, flags);
    }
    return moved;
}
