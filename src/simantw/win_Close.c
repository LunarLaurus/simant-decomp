// 7:cf98 MATCH flags=/AM /G2 /Ox /Gs size=168
#include "winapi.h"

struct window {
    // STAND-IN: char[0x1d], the window record before the flag byte is unknown
    char f00[0x1d];
    unsigned char flags;
};

extern HWND win_hwnd[];
extern HWND rootWnd;
extern struct window __far *win_handles[];
extern int __far activeAppFlag;

static __inline HWND TopVisible(void)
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

void __far win_Close(int obj)
{
    HWND wnd;

    if (win_hwnd[obj >> 8]) {
        win_handles[obj >> 8]->flags &= ~2;
        ShowWindow(win_hwnd[obj >> 8], 0);
        wnd = TopVisible();
        if (wnd) {
            BringWindowToTop(wnd);
            SendMessage(wnd, 0x86, activeAppFlag, 0L);
        }
    }
}
