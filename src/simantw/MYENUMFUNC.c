// 1:1c38 MATCH flags=/AM /G2 /Ox /Gs /GA /GEs size=48
#include "winapi.h"

int __far __pascal __export MYENUMFUNC(HWND wnd, long except)
{
    if (wnd != (HWND)except && IsWindowVisible(wnd))
        InvalidateRect(wnd, 0, 0);
    return 1;
}
