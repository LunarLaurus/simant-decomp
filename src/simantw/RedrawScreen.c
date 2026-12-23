// 2:4038 MATCH flags=/AM /G2 /Ox /Gs size=25
#include "winapi.h"

extern HWND rootWnd;

void __far RedrawScreen(void)
{
    InvalidateRect(rootWnd, 0, 1);
    UpdateWindow(rootWnd);
}
