// 7:f4b0 MATCH flags=/AM /G2 /Ox /Gs size=125
#include "window.h"

/* The object's record; only this member is read here. */
struct object {
    // STAND-IN: char[0x20], the members before the group are unknown
    char f00[0x20];
    char group;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_SetObjVisibleState(int obj, int visible);

static __inline void SetGroup(int id, char group, int state)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    win = win_handles[id >> 8];
    obj = id;
    for (i = 0; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group)
            win_SetObjVisibleState(obj, state);
    }
    win_UnlockWin(id);
}

void __far win_MakeGroupVisible(int id, char group)
{
    SetGroup(id, group, 1);
}
