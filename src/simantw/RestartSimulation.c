// 1:0034 MATCH flags=/AM /G2 /Ox /Gs size=28
#include "winapi.h"

extern HWND rootWnd;
extern FARPROC lpTimerFunc;

/* GUESS: the name; how many times the simulation has been stopped and not restarted. */
static int stopCount = 0;

void __far RestartSimulation(void)
{
    if (--stopCount == 0)
        SetTimer(rootWnd, 0, 17, lpTimerFunc);
}
