// 7:c102 MATCH flags=/AM /G2 /Ox /Gs size=155
#include "winapi.h"

extern HWND win_hwnd[];
extern HWND rootWnd;

/* Whether the whole client area of the window lies inside the main window. */
int __far win_IsWinExposed(int win)
{
    RECT inside;
    RECT root;
    RECT client;
    POINT point;

    GetClientRect(win_hwnd[win >> 8], &client);
    point.x = client.left;
    point.y = client.top;
    ClientToScreen(win_hwnd[win >> 8], &point);
    client.left = point.x;
    client.top = point.y;
    point.x = client.right;
    point.y = client.bottom;
    ClientToScreen(win_hwnd[win >> 8], &point);
    client.right = point.x;
    client.bottom = point.y;
    GetWindowRect(rootWnd, &root);
    IntersectRect(&inside, &client, &root);
    return EqualRect(&inside, &client);
}
