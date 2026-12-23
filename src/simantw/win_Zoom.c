// 7:c2ba MATCH flags=/AM /G2 /Ox /Gs size=24
#include "winapi.h"

extern HWND win_hwnd[];

void __far win_Zoom(int win)
{
    ShowWindow(win_hwnd[win >> 8], SW_SHOWMAXIMIZED);
}
