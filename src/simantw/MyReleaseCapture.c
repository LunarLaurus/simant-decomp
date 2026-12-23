// 2:45d2 MATCH flags=/AM /G2 /Ox /Gs size=29
#include "winapi.h"

extern HWND __far captureWnd;
extern int __far activeAppFlag;

void __far MyReleaseCapture(void)
{
    captureWnd = 0;
    if (activeAppFlag)
        ReleaseCapture();
}
