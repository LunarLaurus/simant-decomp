// 7:c376 MATCH flags=/AM /G2 /Ox /Gs size=87
// The window record is in window.h; the parameter names are guesses (the window comes from the high byte
// of the first, the object number is added from the second).
#include "window.h"

void __far * __far win_WinObjAddr(int win, int obj)
{
    int index = (win & 0xff00) + obj;
    struct window __far *record = win_handles[index >> 8];

    if (record->count <= (index & 0xff))
        Punt("Attempt to get obj address outsize window");
    return record->objects[index & 0xff];
}
