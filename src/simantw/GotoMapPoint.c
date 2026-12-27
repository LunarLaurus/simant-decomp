// 1:a52a MATCH flags=/AM /G2 /Ox /Gs size=160
#include "winapi.h"

extern HWND win_hwnd[];
extern int MapPlane;
extern int __far UDMapFlip;
extern int __far win_IsWinOpen(int win);
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern void __far EraseMapCursor(void);
extern void __far DrawMapCursor(void);
extern int __far CenterEdit(int x, int y);
extern void __far UpdateEdit(void);
extern void __far SetMapPlaneLocation(int plane, int x, int y);
extern void __far DrawMap(void);

void __far GotoMapPoint(int plane, int x, int y)
{
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        EraseMapCursor();
        MSClipEnd();
    }
    if (plane == MapPlane && plane > 0) {
        if (CenterEdit(x, y))
            UpdateEdit();
        UDMapFlip = 0;
    } else {
        SetMapPlaneLocation(plane, x, y);
        if (win_IsWinOpen(0x100))
            DrawMap();
    }
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        DrawMapCursor();
        MSClipEnd();
    }
}
