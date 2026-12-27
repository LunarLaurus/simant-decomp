// 2:00ca MATCH flags=/AM /G2 /Ox /Gs size=65
#include "winapi.h"

/* BITSPIXEL is 12 and PLANES is 14 in WINDOWS.H: 9 for a monochrome display, 10 otherwise. */
int __far DetectDisplay(void)
{
    HWND desktop = GetDesktopWindow();
    HANDLE dc = GetDC(desktop);

    if (GetDeviceCaps(dc, 12) == 1 && GetDeviceCaps(dc, 14) == 1) {
        ReleaseDC(desktop, dc);
        return 9;
    }
    ReleaseDC(desktop, dc);
    return 10;
}
