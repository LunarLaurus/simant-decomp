// 7:d5be MATCH flags=/AM /G2 /Ox /Gs size=123
#include "window.h"

/* The object's record; only these members are used here. */
struct object {
    // STAND-IN: char[0x21], the members before the type are unknown
    char f00[0x21];
    char type;
    // STAND-IN: char[6], the members at +0x22 are unknown
    char f22[6];
    int bitmap;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

void __far win_SetObjBitmap(int id, int bitmap)
{
    struct window __far *win;
    struct object __far *object;

    win_LockWin(id);
    win = win_handles[id >> 8];
    if (win->count <= (id & 0xff))
        Punt("Attempt to get obj address outsize window");
    object = win->objects[id & 0xff];
    if (object->type != 6)
        Punt("Attempt to set bitmap on non-bitmap object");
    object->bitmap = bitmap;
    win_UnlockWin(id);
}
