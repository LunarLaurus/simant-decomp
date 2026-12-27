// 2:4052 MATCH flags=/AM /G2 /Ox /Gs size=129
#include "winapi.h"

extern HWND clipWind;

/* Scrolls the box to its new corner and has the uncovered part left as it is. */
void __far GBoxMove(int left, int top, int right, int bottom, int x, int y)
{
    RECT scroll, clip;
    HANDLE region = CreateRectRgn(0, 0, 10, 10);

    scroll.left = left;
    scroll.right = right;
    scroll.top = top;
    scroll.bottom = bottom;
    clip.top = top;
    clip.bottom = bottom;
    clip.left = left;
    clip.right = right;
    ScrollWindow(clipWind, x - left, y - top, &scroll, &clip);
    GetUpdateRgn(clipWind, region, 0);
    ValidateRgn(clipWind, region);
    UpdateWindow(clipWind);
    DeleteObject(region);
}
