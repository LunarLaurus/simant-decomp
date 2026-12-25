// 7:d116 MATCH flags=/AM /G2 /Ox /Gs size=58
// PeekMessage is USER.109 and UpdateWindow is USER.124 in the exe's import; 0x0f is
// WM_PAINT.
#include "winapi.h"

#define WM_PAINT 0x000f

void __far UpdateAllWindows(void)
{
    MSG msg;

    while (PeekMessage((MSG __far *)&msg, 0, WM_PAINT, WM_PAINT, PM_REMOVE))
        UpdateWindow(msg.hwnd);
}
