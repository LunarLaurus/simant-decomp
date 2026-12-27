// 2:69b8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the build is 174 bytes against 179: it keeps the set's count in the frame, where the program compares through
// OPEN: DI each turn. Tried: the search as for, while, subscripts and reordered parameters of the inline function.
// DISTANCE order=20 size=5 slots=18 regs_local=2 regs_eval=3 bytes=150 (patch 0005)
#include "winapi.h"

/* An animation object record of 0x2c bytes and the set that holds them; the member names are guesses. */
struct hanim_object {
    char visible;
    // STAND-IN: char[0x1f], the members after the flag and before the id are unknown
    char f01[0x1f];
    int id;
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
extern void __far __cdecl Punt(char __far *message, ...);

static __inline struct hanim_object __far *Find(struct hanim_set __far *set, struct hanim_object __far *object, int id)
{
    int i;

    for (i = 0; i < set->count; i++, object++)
        if (object->id == id)
            return object;
    return 0;
}

void __far hanim_ShowObject(HANDLE handle, int id)
{
    struct hanim_set __far *set = mem_Lock(handle);
    struct hanim_object __far *object = mem_Lock(set->objects);
    struct hanim_object __far *found = Find(set, object, id);

    if (!found)
        Punt("anim_hide object not found");
    found->visible = 1;
    mem_Unlock(set->objects);
    mem_Unlock(handle);
}
