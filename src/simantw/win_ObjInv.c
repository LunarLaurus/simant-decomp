// 7:dcc0 MATCH flags=/AM /G2 /Ox /Gs size=71
#include "window.h"

extern void __far win_LockWin(int id);
extern void __far win_UnlockWin(int id);
extern void __far GRectInv(void __far *rect);

void __far win_ObjInv(int id)
{
    win_LockWin(id);
    GRectInv(win_handles[id >> 8]->objects[id & 0xff]);
    win_UnlockWin(id);
}
