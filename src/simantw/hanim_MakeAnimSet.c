// 2:6e3a MATCH flags=/AM /G2 /Ox /Gs size=111
#include "winapi.h"

struct hanim_set {
    int count;
    HANDLE objects;
    int f04;
};

extern HANDLE __far mem_Alloc(DWORD size, int type, char __far *name);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

static int made = 0;

HANDLE __far hanim_MakeAnimSet(void)
{
    HANDLE handle;
    struct hanim_set __far *set;

    if (!made)
        made = 1;
    handle = mem_Alloc(8, 1, "animHandle");
    set = mem_Lock(handle);
    set->f04 = 0;
    set->count = 0;
    set->objects = mem_Alloc(4, 1, "animobjs");
    mem_Unlock(handle);
    return handle;
}
