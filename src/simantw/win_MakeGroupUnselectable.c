// 7:ec8a MATCH flags=/AM /G2 /Oxaz /Gs size=125
#include "window.h"
// STAND-IN: char[0x20], the members before the group are unknown
struct object { char f00[0x20]; char group; char f21, f22, f23; unsigned flag0 : 1; unsigned selectable : 1; unsigned flags : 14; };
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_SetObjVisibleState(int obj, int visible);

static __inline void SetGroup(int id, int group, int state)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    obj = id & 0xff00;
    win = win_handles[id >> 8];
    for (i = 0; i < win->count; i++, obj++) {
        struct object __far *object = (struct object __far *)win->objects[i];

        if (object->group == (char)group)
            object->selectable = state;
    }
    win_UnlockWin(id);
}

void __far win_MakeGroupUnselectable(int id, int group)
{
    SetGroup(id, group, 0);
}
