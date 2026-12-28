// 7:ec8a OPEN flags=/AM /G2 /Oxaz /Gs size=125
// OPEN: DIFFERENT byte 112 (7:ecfa): _win_UnlockWin is at 7:e3a4, the program calls offset 9006
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=2 size=0 slots=0 regs_local=1 regs_eval=0 bytes=65 (patch 0005)
#include "window.h"
// STAND-IN: char[0x20], the members before the group are unknown
struct object { char f00[0x20]; char group; char f21, f22, f23; unsigned flag0 : 1; unsigned selectable : 1; unsigned flags : 14; };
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

int win_MakeGroupUnselectable(int id, int group)
{
    SetGroup(id, group, 0);
    return 0;
}
