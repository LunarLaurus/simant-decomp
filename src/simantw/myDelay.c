// 1:9620 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 120 bytes, the program 116: the wait count stays in memory, the compiler puts it in di.
// DISTANCE order=11 size=4 slots=3 regs_local=2 regs_eval=0 bytes=84 (patch 0005)
#include "winapi.h"

extern long __far TickCount(void);
extern int __far WaitedEnough(long __far *start, int limit);
extern int __far win_Events(void);
static int depth = -1;
static long started[8];
static int limits[8];

/* DialogAbortOrCont's test; that it was an inline copy of it is a guess. */
static __inline int Over(void)
{
    if (WaitedEnough(&started[depth], limits[depth]))
        return 1;
    return GetAsyncKeyState(0x20) & 0x8000;
}

void __far myDelay(unsigned ticks)
{
    long start = TickCount();
    unsigned wait = ticks / 3;

    do {
        if (WaitedEnough(&start, wait))
            break;
        if (win_Events())
            break;
    } while (!Over());
}
