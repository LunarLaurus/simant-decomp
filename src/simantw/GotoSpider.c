// 1:a844 MATCH flags=/AM /G2 /Ox /Gs size=205
// GotoBQueen, GotoSpider and GotoMyAnt share this camera-move shape; the helper name is a guess. It matches GotoSpider
// with a point passed by address and the other two with plain ints, so the program's own declaration is still unknown.
extern int __far SpidOn;
extern int SpidX;
extern int SpidY;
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

typedef struct { int x; int y; } Spot;

static __inline void GotoSpot(int plane, Spot *p)
{
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        EraseMapCursor();
        MSClipEnd();
    }
    if (MapPlane == plane && plane > 0) {
        if (CenterEdit(p->x, p->y))
            UpdateEdit();
        UDMapFlip = 0;
    } else {
        SetMapPlaneLocation(plane, p->x, p->y);
        if (win_IsWinOpen(0x100))
            DrawMap();
    }
    if (win_IsWinOpen(0x100)) {
        MSClipStart(win_hwnd[1]);
        DrawMapCursor();
        MSClipEnd();
    }
}

void __far GotoSpider(void)
{
    Spot spot;

    if (!SpidOn) {
        myBeginSound(1, 0, 0x7e);
        return;
    }
    spot.x = SpidX >> 4;
    spot.y = SpidY >> 4;
    GotoSpot(1, &spot);
}
