// 1:9bfe MATCH flags=/AM /G2 /Ox /Gs size=104
#include "winapi.h"

extern int __far StillDown(void);
extern void __far win_FlushEvents(void);
extern long __far TickCount(void);
extern HWND rootWnd;

/* The dialog nesting depth, when each level's wait began and how long it lasts; all three names are guesses. */
static int depth = -1;
static long started[8];
static int limits[8];

void __far DialogWaitInit(int seconds)
{
    if (StillDown()) {
        do
            win_FlushEvents();
        while (StillDown());
    }
    win_FlushEvents();
    if (++depth >= 8) {
        depth = 0;
        MessageBox(rootWnd, "DialogWaitInit - Overflow", "SimAnt Internal Error", 0x1010);
    }
    started[depth] = TickCount();
    limits[depth] = seconds * 18;
}
