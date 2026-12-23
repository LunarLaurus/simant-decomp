// 7:d41e MATCH flags=/AM /G2 /Ox /Gs size=22
#include "winapi.h"

extern HWND win_hwnd[];

void __far win_ToTop(int win)
{
    BringWindowToTop(win_hwnd[win >> 8]);
}
