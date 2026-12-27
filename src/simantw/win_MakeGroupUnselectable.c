// 7:ec8a OPEN flags=/AM /G2 /Oxaz /Gs size=125
// OPEN: DIFFERENT size differs: the object's function "_win_MakeGroupUnselectable" is 124 bytes, declared 125
// OPEN: the header read MATCH without an entry in the function list, so no full check covered it.
#include "window.h"

/* The object's record; only these members are read here. */
struct object {
    // STAND-IN: char[0x20], the members before the group are unknown
    char f00[0x20];
    char group;
    char f21, f22, f23;
    unsigned flag0 : 1;
    unsigned selectable : 1;
    unsigned flags : 14;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

static __inline void SetGroup(int id, char group, int state)
{
    struct window __far *win;
    struct object __far *object;
    int obj, i;

    win_LockWin(id);
    obj = id & 0xff00;
    win = WinOf(id);
    for (i = 0; i < win->count; i++, obj++) {
        object = win->objects[i];
        if (object->group == group)
            object->selectable = state;
    }
    win_UnlockWin(id);
}

void __far win_MakeGroupUnselectable(int id, char group)
{
    SetGroup(id, group, 0);
}
