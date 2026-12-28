// 7:eb96 OPEN flags=/AM /G2 /Oxaz /Gs size=118
// OPEN: DIFFERENT size differs: the object's function "_win_SetGroupSelectableState" is 116 bytes, declared 118
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=1 size=2 slots=0 regs_local=1 regs_eval=0 bytes=71 (patch 0005)
#include "window.h"
struct object { char f00[0x20]; char group; char f21, f22, f23; unsigned flag0 : 1; unsigned selectable : 1; unsigned flags : 14; };
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far win_SetObjVisibleState(int obj, int visible);

int win_SetGroupSelectableState(int id, int group, int state)
{
    struct object __far *v0;
    struct window __far *win;
    int i;
    int v1;

    for (win_LockWin(id), (v1 = 0xff00 & id, (win = WinOf(id), i = 0)); i < win->count; v1++, i++) {
        if ((char)group == (v0 = win->objects[i])->group) {
            v0->selectable = state;
        }
    }
    win_UnlockWin(id);
}
