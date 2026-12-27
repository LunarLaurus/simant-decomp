// 7:c19e MATCH flags=/AM /G2 /Ox /Gs size=107
#include "winapi.h"

extern HWND rootWnd;
extern HWND __far __pascal GetTopWindow(HWND wnd);
extern int __far __pascal GetProp(HWND wnd, const char __far *name);

static __inline HWND FrontWindow(void)
{
    HWND wnd = GetTopWindow(rootWnd);

    if (!wnd)
        return 0;
    do {
        if (IsWindowVisible(wnd))
            break;
        wnd = GetNextWindow(wnd, 2);
    } while (wnd);
    if (wnd && GetWindow(wnd, 4))
        wnd = GetWindow(wnd, 4);
    return wnd;
}

int __far win_IsWinInFront(int win)
{
    HWND wnd = FrontWindow();

    if (wnd && GetProp(wnd, "INDEX") == win)
        return 1;
    return 0;
}
