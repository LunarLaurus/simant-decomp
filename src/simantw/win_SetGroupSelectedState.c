// 7:f0a0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 138 bytes, the program 133: as win_SetGroupVisibleState, the window pointer is loaded with les.
#include "window.h"

/* The object's record; only this member is read here. */
struct object {
    // STAND-IN: char[0x20], the members before the group are unknown
    char f00[0x20];
    char group;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_SetObjSelectedStateI(int obj, int selected);

void __far win_SetGroupSelectedState(int id, char group, int state)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    obj = id & 0xff00;
    i = 0;
    win = win_handles[id >> 8];
    for (; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group)
            win_SetObjSelectedStateI(obj, state);
    }
    win_UnlockWin(id);
}
