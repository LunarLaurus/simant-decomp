// 7:ee54 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: a byte or three over: the program keeps the object in di and stores the group as a word.
// DISTANCE order=4 size=1 slots=6 regs_local=0 regs_eval=0 bytes=135 (patch 0005)
#include "window.h"

// STAND-IN: the object record, group at +0x20 and a flag byte at +0x24; the flag name is a guess.
struct object {
    char f00[0x20];
    unsigned char group;
    char f21, f22, f23;
    unsigned char flags;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct object __far * __far win_ObjAddr(int obj);
extern void __far win_SetObjSelectedStateI(int obj, int selected);

static __inline void UnselectGroup(int id, unsigned char group)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    win = win_handles[id >> 8];
    obj = id & 0xff00;
    for (i = 0; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group)
            win_SetObjSelectedStateI(obj, 0);
    }
    win_UnlockWin(id);
}

void __far win_SetObjSelectedState(int id, int selected)
{
    struct object __far *object;

    win_LockWin(id);
    object = win_ObjAddr(id);
    if (object->flags & 0x20)
        UnselectGroup(id, object->group);
    win_SetObjSelectedStateI(id, selected);
    win_UnlockWin(id);
}
