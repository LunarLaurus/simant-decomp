// 1:9c98 MATCH flags=/AM /G2 /Ox /Gs size=59
#include "winapi.h"

extern int __far WaitedEnough(long __far *start, int limit);
static int depth = -1;
static long started[8];
static int limits[8];

int __far DialogAbortOrCont(void)
{
    register int result;

    if (WaitedEnough(&started[depth], limits[depth]))
        result = 1;
    else
        result = GetAsyncKeyState(0x20) & 0x8000;
    return result;
}
