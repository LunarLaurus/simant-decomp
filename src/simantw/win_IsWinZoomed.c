// 7:c288 MATCH flags=/AM /G2 /Ox /Gs size=49
// IsZoomed is USER.272 in the exe's import.
#include "winapi.h"

extern HWND win_hwnd[];

int __far win_IsWinZoomed(int win)
{
    if (win_hwnd[win >> 8] != 0 && IsZoomed(win_hwnd[win >> 8]))
        return 1;
    return 0;
}
