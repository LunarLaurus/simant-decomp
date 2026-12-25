// 3:c70c MATCH flags=/AM /G2 /Ox /Gs size=66
// mapCursorState and mapCursorRect are named by SIMANTW.SYM; their types are guesses, and so are the
// prototypes and the meaning of window 0x100 and width 2.
extern int __far win_IsWinOpen(int win);
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far clip_Pop(void);
extern void __far GRectInvOutline(void __far *rect, int width);
extern int mapCursorState;
extern int __far mapCursorRect[4];

void __far EraseMapCursor(void)
{
    if (win_IsWinOpen(0x100) && mapCursorState == 1) {
        clip_Push();
        clip_SetWin(0x100);
        GRectInvOutline(mapCursorRect, 2);
        mapCursorState = 0;
        clip_Pop();
    }
}
