// 1:a6e0 MATCH flags=/AM /G2 /Ox /Gs size=132
#include "winapi.h"

extern HWND win_hwnd[];
extern int MapPlane, MePlane, MeLocX, MeLocY;
extern int __far LessonTemp;
extern int __far win_IsWinOpen(int win);
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern void __far EraseMapCursor(void);
extern void __far DrawMapCursor(void);
extern void __far SetMapPlane(int plane);
extern int __far CenterEdit(int x, int y);
extern void __far UpdateEdit(void);

void __far CenterAnt(void)
{
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        EraseMapCursor();
        MSClipEnd();
    }
    LessonTemp = 1;
    if (MePlane != MapPlane)
        SetMapPlane(MePlane);
    if (CenterEdit(MeLocX, MeLocY))
        UpdateEdit();
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        DrawMapCursor();
        MSClipEnd();
    }
}
