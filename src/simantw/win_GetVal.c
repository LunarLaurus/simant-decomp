// 7:e4e8 OPEN flags=/AM /G2 /Ox /Gs size=138
// One word of an object's record, or 0x8000 when there is no such object; the names are guesses.
// OPEN: DIFFERENT size differs: the object's function "_win_GetVal" is 140 bytes, declared 138
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=1 size=2 slots=4 regs_local=0 regs_eval=0 bytes=110 (patch 0005)
#include "window.h"
extern int __far win_numOfWindows;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

int __far win_GetVal(int obj, int field)
{
    int __far *object;
    int win = obj & 0xff00;
    int index;

    if (((char)(obj >> 8) < win_numOfWindows) || (win >= 0x2800)) {
        win_LockWin(win);
        if (WinOf(win)->count > (index = (unsigned char)obj)) {
            object = WinOf(win)->objects[index];
            win_UnlockWin(win);
            return object[field];
        }
        win_UnlockWin(win);
    }
    return 0x8000;
}
