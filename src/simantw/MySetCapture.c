// 2:457a MATCH flags=/AM /G2 /Ox /Gs size=88
#include "winapi.h"

extern HWND __far captureWnd;
extern int __far activeAppFlag;
extern HWND mainRootWnd;
extern int __far __pascal IsIconic(HWND wnd);
extern HWND __far __pascal SetCapture(HWND wnd);
extern HWND __far __pascal GetCapture(void);
extern HANDLE __far __pascal GetProp(HWND wnd, const char __far *name);

HWND __far MySetCapture(HWND wnd)
{
    HWND previous;

    captureWnd = wnd;
    if (activeAppFlag && !IsIconic(mainRootWnd))
        previous = SetCapture(wnd);
    else
        previous = GetCapture();
    if (previous && GetProp(previous, "INDEX"))
        return previous;
    return 0;
}
