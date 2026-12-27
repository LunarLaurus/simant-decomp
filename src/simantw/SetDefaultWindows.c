// 1:d66a MATCH flags=/AM /G2 /Ox /Gs size=113
#include "winapi.h"

extern HWND win_hwnd[];
extern int MapPlane;
extern int __far win_IsWinOpen(int win);
extern void __far OpenCasteWindow(void);
extern void __far OpenModeWindow(void);
extern void __far SetMapPlane(int plane);
extern void __far YardToMap(void);
extern void __far MapToYard(void);
extern void __far SetMapTitle(void);
extern void __far OpenEditWindow(void);

void __far SetDefaultWindows(void)
{
    OpenCasteWindow();
    InvalidateRect(win_hwnd[0x13], 0, 0);
    OpenModeWindow();
    InvalidateRect(win_hwnd[0x12], 0, 0);
    SetMapPlane(MapPlane);
    if (MapPlane) {
        if (!win_IsWinOpen(0x100))
            YardToMap();
    } else {
        if (!win_IsWinOpen(0x1900))
            MapToYard();
    }
    SetMapTitle();
    OpenEditWindow();
}
