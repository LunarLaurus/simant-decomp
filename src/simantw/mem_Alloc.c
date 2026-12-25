// 2:54da MATCH flags=/AM /G2 /Ox /Gs size=80
// GlobalAlloc is KERNEL.15 and GlobalCompact KERNEL.25 in the exe's import. The exe leaves the flags
// unset for a type outside 0 to 3 (it passes whatever is on the stack), as here; the types' meaning and the parameter
// names are guesses.
#include "winapi.h"

HANDLE __far mem_Alloc(DWORD size, int type)
{
    WORD flags;
    HANDLE mem;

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
    mem = GlobalAlloc(flags, size);
    if (mem == 0) {
        GlobalCompact(-1L);
        mem = GlobalAlloc(flags, size);
    }
    return mem;
}
