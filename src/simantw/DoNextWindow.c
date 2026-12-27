// 1:182c MATCH flags=/AM /G2 /Ox /Gs size=74
#include "winapi.h"

/* GW_HWNDNEXT is 2, GW_HWNDPREV 3 and GW_OWNER 4 in WINDOWS.H. */
void __far DoNextWindow(HWND wnd)
{
    HWND next;

    if (wnd) {
        while ((next = GetNextWindow(wnd, 2)) != 0)
            wnd = next;
        while (GetWindow(wnd, 4) || !IsWindowVisible(wnd))
            wnd = GetNextWindow(wnd, 3);
        BringWindowToTop(wnd);
    }
}
