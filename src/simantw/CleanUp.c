// 1:0050 MATCH flags=/AM /G2 /Ox /Gs size=186
#include "winapi.h"

extern HWND rootWnd;
extern HWND mainRootWnd;
extern HWND ribbonBarWnd;
extern HWND win_hwnd[40];
extern char __far helpFile[];
extern void __far snd_Deinstall(void);
extern void __far ClosePalette(void);
extern void __far GCloseFonts(void);

/* Shuts the game's windows, sound, help and fonts before it quits. Local names are guesses. */
void __far CleanUp(void)
{
    MSG msg;
    int i;

    KillTimer(rootWnd, 0);
    while (PeekMessage(&msg, 0, 0x113, 0x113, 3))
        ;
    for (i = 0; i < 40; i++)
        if (win_hwnd[i]) {
            RemoveProp(win_hwnd[i], "INDEX");
            DestroyWindow(win_hwnd[i]);
            win_hwnd[i] = 0;
        }
    snd_Deinstall();
    WinHelp(rootWnd, helpFile, 2, 0L);
    ClosePalette();
    GCloseFonts();
    DestroyWindow(rootWnd);
    rootWnd = 0;
    if (ribbonBarWnd)
        ribbonBarWnd = 0;
    RemoveProp(mainRootWnd, "INDEX");
    DestroyWindow(mainRootWnd);
    mainRootWnd = 0;
    PostQuitMessage(0);
}
