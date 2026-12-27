// 7:f126 MATCH flags=/AM /G2 /Ox /Gs size=141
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

void __far win_SetGroupSelectedObj(int id, char group, int selected)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    win = win_handles[id >> 8];
    obj = id & 0xff00;
    for (i = 0; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group) {
            if (selected == obj)
                win_SetObjSelectedStateI(obj, 1);
            else
                win_SetObjSelectedStateI(obj, 0);
        }
    }
    win_UnlockWin(id);
}
