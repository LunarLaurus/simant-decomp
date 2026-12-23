// 3:e8f6 MATCH flags=/AM /G2 /Ox /Gs size=40
extern void __far MSClipStart(int mode);
extern void __far GRectInvOutline(void __far *rect, int width);
extern void __far MSClipEnd(void);
extern int __far miniMapCursorRect[4];
extern int mmapCursorState;

static int clipMode;

void __far EraseMiniMapCursor(void)
{
    MSClipStart(clipMode);
    GRectInvOutline(miniMapCursorRect, 1);
    MSClipEnd();
    mmapCursorState = 0;
}
