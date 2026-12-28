// 3:e91e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ToggleMiniMapCursor" is 146 bytes, declared 203
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=23 size=57 slots=0 regs_local=0 regs_eval=1 bytes=82 (patch 0005)
#include "winapi.h"
struct point { int x; int y; };
struct rect { int left; int top; int right; int bottom; };
extern struct point __far MapPnt;
extern long __far miniXSize, miniYSize, miniJust;
extern struct rect __far miniMapRect;
extern struct rect __far miniMapCursorRect;
extern int editWidth, editHeight;
extern int mmapCursorState;
extern HWND win_hwnd[];
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern void __far GRectInvOutline(void __far *rect, int width);

void ToggleMiniMapCursor(void)
{
    miniMapCursorRect.top = miniYSize * MapPnt.y + miniMapRect.top;
    miniMapCursorRect.left = miniXSize * MapPnt.x + miniJust + miniMapRect.left;
    miniMapCursorRect.right = miniXSize * editWidth + miniMapCursorRect.left;
    miniMapCursorRect.bottom = miniYSize * editHeight + miniMapCursorRect.top;
    MSClipStart(win_hwnd[20]);
    GRectInvOutline(&miniMapCursorRect, 1);
    MSClipEnd();
    mmapCursorState = 1;
}
