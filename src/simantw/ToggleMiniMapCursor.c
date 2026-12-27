// 3:e91e OPEN flags=/AM /G2 /Ox /Gs
// Draws or takes away the rectangle on the small map that shows what the edit window holds.
#include "winapi.h"

struct rect { int left, top, right, bottom; };
struct point { int x, y; };

extern int mmapCursorState;
extern HWND win_hwnd[];
extern int editWidth, editHeight;
extern int __far miniXSize;
extern int __far miniYSize;
extern int __far miniJust;
extern struct point __far MapPnt;
extern struct rect __far miniMapRect;
extern struct rect __far miniMapCursorRect;
extern void __far MSClipStart(HWND window);
extern void __far MSClipEnd(void);
extern void __far GRectInvOutline(struct rect __far *r, int width);

void __far ToggleMiniMapCursor(void)
{
    if (mmapCursorState) {
        MSClipStart(win_hwnd[20]);
        GRectInvOutline(&miniMapCursorRect, 1);
        MSClipEnd();
        mmapCursorState = 0;
    } else {
        miniMapCursorRect.top = MapPnt.y * miniYSize + miniMapRect.top;
        miniMapCursorRect.bottom = editHeight * miniYSize + miniMapCursorRect.top;
        miniMapCursorRect.left = MapPnt.x * miniXSize + miniJust + miniMapRect.left;
        miniMapCursorRect.right = editWidth * miniXSize + miniMapCursorRect.left;
        MSClipStart(win_hwnd[20]);
        GRectInvOutline(&miniMapCursorRect, 1);
        MSClipEnd();
        mmapCursorState = 1;
    }
}
