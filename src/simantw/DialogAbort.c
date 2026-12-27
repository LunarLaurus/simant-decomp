// 1:9c66 MATCH flags=/AM /G2 /Ox /Gs size=49
#include "winapi.h"

extern int __far WaitedEnough(long __far *start, int limit);

/* The dialog nesting depth, when each level's wait began and how long it lasts; all three names are guesses. */
static int depth = -1;
static long started[8];
static int limits[8];

int __far DialogAbort(void)
{
    if (WaitedEnough(&started[depth], limits[depth]))
        return 1;
    return GetAsyncKeyState(0x1b) & 0x8000;
}
