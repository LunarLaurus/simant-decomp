// 2:6eaa MATCH flags=/AM /G2 /Ox /Gs size=146
#include "winapi.h"

/* An animation object record of 0x2c bytes and the set that holds them; the member names are guesses. */
struct hanim_object {
    // STAND-IN: char[0x22], the members before the handle are unknown
    char f00[0x22];
    HANDLE image;
    // STAND-IN: char[8], the members after the handle are unknown
    char f24[8];
};

struct hanim_set {
    int count;
    HANDLE objects;
};

extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far mem_Free(HANDLE mem);

void __far hanim_RemoveAnimSet(HANDLE handle)
{
    struct hanim_set __far *set = mem_Lock(handle);
    struct hanim_object __far *object = mem_Lock(set->objects);
    int i;

    for (i = 0; i < set->count; i++, object++)
        mem_Free(object->image);
    mem_Unlock(set->objects);
    mem_Free(set->objects);
    mem_Unlock(handle);
    mem_Free(handle);
}
