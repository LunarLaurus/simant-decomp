// 7:c2d2 OPEN flags=/AM /G2 /Ox /Gs size=91
// OPEN: first difference is the size (94 bytes against 91): the exe forms the object index in bx first (mov bl, [bp+6];
// sub bh, bh; shl bx, 2) and the window pointer in si, and reads [bx+si+0x2c]; the compiler puts the pointer in bx and
// the index in si, and calls win_LockWin through lcall where the exe has the near form (the gate treats that as equal).
// Tried: the plain expression and the index and the window pointer as locals, before or after the lock. The window
// record is in window.h. The flag at DGROUP 0xbd0a (it grows the rectangle by one) is not named by SIMANTW.SYM; its
// name, the rectangle's type and the parameter names are guesses.
#include "window.h"

struct rect {
    int left, top, right, bottom;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern int growRects;

void __far win_GetObjRect(int obj, struct rect __far *r)
{
    win_LockWin(obj);
    *r = *(struct rect __far *)win_handles[obj >> 8]->objects[obj & 0xff];
    if (growRects) {
        r->right++;
        r->bottom++;
    }
    win_UnlockWin(obj);
}
