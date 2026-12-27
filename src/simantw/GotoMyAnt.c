// 1:a764 MATCH flags=/AM /G2 /Ox /Gs size=224
// GotoBQueen, GotoSpider and GotoMyAnt share this camera-move shape; the helper name is a guess. It matches GotoSpider
// with a point passed by address and the other two with plain ints, so the program's own declaration is still unknown.
extern int __far LessonTemp;
extern int __far CurGameType;
extern int MePlane;
extern int MeLocX;
extern int MeLocY;
extern int MapPlane;
extern int __near win_hwnd[];
extern int __far UDMapFlip;
extern int __far win_IsWinOpen(int window);
extern void __far MSClipStart(int window);
extern void __far MSClipEnd(void);
extern void __far EraseMapCursor(void);
extern void __far DrawMapCursor(void);
extern void __far DrawMap(void);
extern int __far CenterEdit(int x, int y);
extern void __far UpdateEdit(void);
extern void __far SetMapPlaneLocation(int plane, int x, int y);
extern void __far myBeginSound(int a, int b, int c);

static __inline void GotoSpot(int plane, int x, int y)
{
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        EraseMapCursor();
        MSClipEnd();
    }
    if (MapPlane == plane && plane > 0) {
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

void __far GotoMyAnt(void)
{
    LessonTemp = 1;
    if (CurGameType == 3) {
        myBeginSound(1, 0, 0x7e);
        return;
    }
    GotoSpot(MePlane, MeLocX, MeLocY);
}
