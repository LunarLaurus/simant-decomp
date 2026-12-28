// 2:680c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_ActuallyRemoveAnimObjects" is 244 bytes, declared 248
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=27 size=4 slots=29 regs_local=4 regs_eval=6 bytes=189 (patch 0005)
#include "winapi.h"
struct hanim_object { char f00[3]; char redraw; char f04; char remove; char f06[0x1c]; HANDLE image; char f24[8]; };
struct hanim_set { int count; HANDLE objects; };
extern void __far *__far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far mem_Free(HANDLE mem);
extern void __far *memmove(void __far *to, const void __far *from, unsigned count);
static __inline void Redraw(struct hanim_object __far *o, int n)
{
    int k;

    for (k = 0; k < n; k++)
        o[k].redraw = 1;
}

void hanim_ActuallyRemoveAnimObjects(HANDLE handle)
{
    int v0;
    struct hanim_set __far *set = mem_Lock(handle);
    struct hanim_object __far *first = mem_Lock(set->objects);
    int count = set->count;
    struct hanim_object __far *object = &first[count - 1];
    int i;

    for (i = (char)count - 1; i >= 0; i--, object--) {
        if (object->remove) {
            mem_Free(object->image);
            if (--count != i) {
                v0 = (count - i) * sizeof(*object);
                memmove(object, object + 1, v0);
                Redraw(object, count - i);
            }
        }
    }
    set->count = count;
    mem_Unlock(set->objects);
    mem_Unlock(handle);
}
