// 7:f5fe MATCH flags=/AM /G2 /Ox /Gs size=134
#include "window.h"

/* The object's record; only this member is read here. */
struct object {
    // STAND-IN: char[0x20], the members before the group are unknown
    char f00[0x20];
    char group;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_DrawObjectNum(int obj);

void __far win_DrawGroupObjects(int id, char group)
{
    struct window __far *win;
    int obj, i;

    win_LockWin(id);
    obj = id & 0xff00;
    win = win_handles[id >> 8];
    for (i = 0; i < win->count; i++, obj++) {
        if (((struct object __far *)win->objects[i])->group == group)
            win_DrawObjectNum(obj);
    }
    win_UnlockWin(id);
}
