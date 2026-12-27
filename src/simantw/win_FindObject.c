// 7:d0b0 MATCH flags=/AM /G2 /Ox /Gs size=101
#include "window.h"

struct point;
struct rect {
    int left, top, right, bottom;
};

/* The object's record; only its rectangle and one flag are read here. */
struct object {
    struct rect r;
    // STAND-IN: char[0x1c], the members between the rectangle and the flags are unknown
    char f08[0x1c];
    unsigned flag0 : 1;
    unsigned selectable : 1;
    unsigned flags : 14;
};

extern int __far PointInRect(struct point __far *p, struct rect __far *r);

int __far win_FindObject(int win, struct point __far *p)
{
    struct window __far *w = win_handles[win >> 8];
    int i;

    for (i = w->count - 1; i >= 0; i--) {
        struct object __far *object = w->objects[i];

        if (object->selectable && PointInRect(p, &object->r))
            return win | i;
    }
    return win;
}
