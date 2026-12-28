// 2:679e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: 116 bytes, the program 109: it reads the count once into cx and loads DS for the loop. Tried a count local, a count-down loop and /Oxaz.
// DISTANCE order=11 size=5 slots=2 regs_local=0 regs_eval=0 bytes=67 (patch 0005)
#include "winapi.h"

/* An animation object record of 0x2c bytes and the set that holds them; the member names are guesses. */
struct hanim_object {
    char f00;
    // STAND-IN: char[2], the members at +0x01 are unknown
    char f01[2];
    char f03;
    char f04;
    char f05;
    // STAND-IN: char[0x26], the members after +0x05 are unknown
    char f06[0x26];
};

struct hanim_set {
    int count;
    HANDLE objects;
};

extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far hanim_RemoveAllAnimObjects(HANDLE handle)
{
    struct hanim_set __far *set = mem_Lock(handle);
    struct hanim_object __far *object = mem_Lock(set->objects);
    int i;

    for (i = 0; i < set->count; i++, object++) {
        object->f03 = 1;
        object->f05 = 1;
        object->f00 = 0;
    }
    mem_Unlock(set->objects);
    mem_Unlock(handle);
}
