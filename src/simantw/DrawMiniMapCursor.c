// 3:e85a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 155 bytes against 142: the program keeps the tile size in a register and multiplies from it.
// DISTANCE order=12 size=13 slots=0 regs_local=2 regs_eval=1 bytes=73 (patch 0005)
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
extern int __far miniXSize, miniYSize, miniJust;
extern struct rect __far miniMapRect;
extern struct rect __far miniMapCursorRect;
extern int editWidth, editHeight;
extern int mmapCursorState;
extern HWND win_hwnd[];
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern void __far GRectInvOutline(void __far *rect, int width);

void __far DrawMiniMapCursor(void)
{
    miniMapCursorRect.top = miniYSize * MapPnt.y + miniMapRect.top;
    miniMapCursorRect.bottom = miniYSize * editHeight + miniMapCursorRect.top;
    miniMapCursorRect.left = miniXSize * MapPnt.x + miniJust + miniMapRect.left;
    miniMapCursorRect.right = miniXSize * editWidth + miniMapCursorRect.left;
    MSClipStart(win_hwnd[20]);
    GRectInvOutline(&miniMapCursorRect, 1);
    MSClipEnd();
    mmapCursorState = 1;
}
