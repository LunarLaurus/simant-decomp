// 1:0000 MATCH flags=/AM /G2 /Ox /Gs size=52
#include "winapi.h"

extern HWND rootWnd;

/* GUESS: the name; how many times the simulation has been stopped and not restarted. */
static int stopCount = 0;

void __far StopSimulation(void)
{
    MSG msg;

    if (stopCount == 0) {
        KillTimer(rootWnd, 0);
        while (PeekMessage(&msg, 0, WM_TIMER, WM_TIMER, PM_REMOVE | PM_NOYIELD))
            ;
    }
    stopCount++;
}
