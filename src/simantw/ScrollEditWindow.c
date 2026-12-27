// 3:113a MATCH flags=/AM /G2 /Ox /Gs size=165
#include "winapi.h"

struct point {
    int x;
    int y;
};

struct rect {
    int left;
    int top;
    int right;
    int bottom;
};

extern struct point __far MapPnt;
extern struct point __far editTileRect;
extern int editWidth, editHeight;
extern int tileWidth, tileHeight;
extern HWND win_hwnd[];

void __far ScrollEditWindow(int x, int y)
{
    HANDLE region = CreateRectRgn(0, 0, 1, 1);
    struct rect area;

    area.left = editTileRect.x;
    area.top = editTileRect.y;
    area.right = tileWidth * editWidth + area.left;
    area.bottom = tileHeight * editHeight + area.top;
    ScrollWindow(win_hwnd[0], (x - MapPnt.x) * tileWidth, (y - MapPnt.y) * tileHeight, &area, &area);
    GetUpdateRgn(win_hwnd[0], region, 0);
    ValidateRgn(win_hwnd[0], region);
    UpdateWindow(win_hwnd[0]);
    InvalidateRgn(win_hwnd[0], region, 0);
    DeleteObject(region);
}
