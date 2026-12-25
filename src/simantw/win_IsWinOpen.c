// 7:c256 MATCH flags=/AM /G2 /Ox /Gs size=49
// IsWindowVisible is USER.49 in the exe's import.
#include "winapi.h"

extern HWND win_hwnd[];

int __far win_IsWinOpen(int win)
{
    if (win_hwnd[win >> 8] != 0 && IsWindowVisible(win_hwnd[win >> 8]))
        return 1;
    return 0;
}
