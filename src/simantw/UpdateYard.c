// 3:aedc MATCH flags=/AM /G2 /Ox /Gs size=56
// The same code as DrawYard (3:aea4). The word at DGROUP 0x18b4 is not named by
// SIMANTW.SYM (the exe holds 1 there); its name is a guess, as are the prototypes.
#include "winapi.h"

extern HWND win_hwnd[];
extern int YardMode;
extern int __far win_IsWinOpen(int win);
extern void __far Draw_SimYard(int mode, int flag);
extern void __far DrawYardData(void);

static int yardPainting = 1;

void __far UpdateYard(void)
{
    if (win_IsWinOpen(0x1900)) {
        Draw_SimYard(YardMode, 1);
        yardPainting = 0;
        UpdateWindow(win_hwnd[0x1900 >> 8]);
        yardPainting = 1;
        DrawYardData();
    }
}
