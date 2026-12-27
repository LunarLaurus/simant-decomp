// 7:f434 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 128 bytes, the program 123: the window pointer is loaded with les there. win_MakeGroupVisible and Invisible look like inline copies of it.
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
extern void __far win_SetObjVisibleState(int obj, int visible);

void __far win_SetGroupVisibleState(int id, char group, int state)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    obj = id;
    i = 0;
    win = win_handles[id >> 8];
    for (; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group)
            win_SetObjVisibleState(obj, state);
    }
    win_UnlockWin(id);
}
