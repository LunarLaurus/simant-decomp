// 3:b3aa MATCH flags=/AM /G2 /Ox /Gs size=184
typedef unsigned int HWND;
extern HWND win_hwnd[];
extern long __far mapMessageRemoveTime;
extern char __far * __far editMessage;
extern char __far * __far mapMessage;
extern int __far win_IsWinOpen(int win);
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern long __far TickCount(void);
extern void __far font_SetFont(int font);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);
extern int __far ConvColor(int color);
extern void __far win_FillObjRect(int obj, int color);

/* Keeps the message line of the yard window current and takes the message down when its time is over. */
void __far DrawAnimYardMessage(void)
{
    if (!win_hwnd[35] || !win_IsWinOpen(0x1900))
        return;
    MSClipStart(win_hwnd[25]);
    if (TickCount() > mapMessageRemoveTime) {
        editMessage = 0;
        mapMessage = 0;
    } else if (mapMessage) {
        font_SetFont(2);
        win_PrintfAtObj(0x1916, mapMessage);
        font_SetFont(0);
        goto done;
    }
    win_FillObjRect(0x1916, ConvColor(0xc));
done:
    MSClipEnd();
}
