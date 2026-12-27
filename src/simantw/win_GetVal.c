// 7:e4e8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 140 bytes, the program 138: the object offset and the field offset take each other's registers.
#include "window.h"

extern int __far win_numOfWindows;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

/* One word of an object's record, or 0x8000 when there is no such object; the names are guesses. */
int __far win_GetVal(int obj, int field)
{
    int win = obj & 0xff00;
    int __far *object;
    int index;

    if ((char)(obj >> 8) >= win_numOfWindows && win < 0x2800)
        return 0x8000;
    win_LockWin(win);
    index = obj & 0xff;
    if (win_handles[win >> 8]->count > index) {
        object = win_handles[win >> 8]->objects[index];
        win_UnlockWin(win);
        return object[field];
    }
    win_UnlockWin(win);
    return 0x8000;
}
