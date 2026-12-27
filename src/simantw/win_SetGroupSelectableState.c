// 7:eb96 OPEN flags=/AM /G2 /Oxaz /Gs size=118
// OPEN: DIFFERENT size differs: the object's function "_win_SetGroupSelectableState" is 116 bytes, declared 118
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
extern void __far win_SetObjVisibleState(int obj, int visible);

void __far win_SetGroupSelectableState(int id, char group, int state)
{
    struct window __far *win;
    struct object __far *object;
    int i, obj;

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
