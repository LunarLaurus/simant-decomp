// 2:680c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the build is 242 bytes against 248. Tried: the redraw loop as for and while, with a moving pointer, with
// OPEN: subscripts and inside an inline function; the program keeps a second copy of the objects' selector for it.
// Takes the objects marked for removal out of a set, from the last one down. Member names are guesses.
#include "winapi.h"

struct hanim_object {
    // STAND-IN: char[3], the members before the redraw flag are unknown
    char f00[3];
    char redraw;
    char f04;
    char remove;
    // STAND-IN: char[0x1c], the members after the removal flag and before the handle are unknown
    char f06[0x1c];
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
extern void __far *memmove(void __far *to, const void __far *from, unsigned count);

static __inline void Redraw(struct hanim_object __far *o, int n)
{
    int k;

    for (k = 0; k < n; k++)
        o[k].redraw = 1;
}

void __far hanim_ActuallyRemoveAnimObjects(HANDLE handle)
{
    struct hanim_set __far *set = mem_Lock(handle);
    struct hanim_object __far *first = mem_Lock(set->objects);
    int count = set->count;
    struct hanim_object __far *object = &first[count - 1];
    int i, j;

    for (i = count - 1; i >= 0; i--, object--) {
        if (object->remove) {
            mem_Free(object->image);
            if (--count != i) {
                memmove(object, object + 1, (count - i) * sizeof *object);
        Redraw(object, count - i);
            }
        }
    }
    set->count = count;
    mem_Unlock(set->objects);
    mem_Unlock(handle);
}
