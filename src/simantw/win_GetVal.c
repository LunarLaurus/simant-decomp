// 7:e4e8 MATCH flags=/AM /G2 /Ox /Gs size=138
// One word of an object's record, or 0x8000 when there is no such object; the names are guesses.
#include "window.h"
extern int __far win_numOfWindows;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

int __far win_GetVal(int obj, int field)
{
    int __far *object;
    int win = obj & 0xff00;
    int index;
    struct window __far *w;

    if (((char)(win >> 8) < win_numOfWindows) || (win >= 0x2800)) {
        win_LockWin(win);
        if ((w = WinOf(win))->count > (index = (unsigned char)obj)) {
            object = w->objects[index];
            win_UnlockWin(win);
            return object[field];
        }
        win_UnlockWin(win);
    }
    return 0x8000;
}
