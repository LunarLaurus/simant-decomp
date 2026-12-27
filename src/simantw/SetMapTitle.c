// 1:953c MATCH flags=/AM /G2 /Ox /Gs size=161
extern int __far MapMode;
extern int YardMode;
extern char __far * __far * __far MwinTitle;
extern void __far win_SetObjFormatStr(int obj, char __far *format);
extern int __far win_IsWinOpen(int win);
extern void __far clip_Push(void);
extern void __far clip_SetWin(int win);
extern void __far win_DrawTitle(int obj);
extern void __far clip_Pop(void);

void __far SetMapTitle(void)
{
    win_SetObjFormatStr(0x101, MwinTitle[MapMode]);
    win_SetObjFormatStr(0x1901, MwinTitle[YardMode + 9]);
    if (win_IsWinOpen(0x100)) {
        clip_Push();
        clip_SetWin(0x100);
        win_DrawTitle(0x101);
        clip_Pop();
    } else if (win_IsWinOpen(0x1900)) {
        clip_Push();
        clip_SetWin(0x1900);
        win_DrawTitle(0x1901);
        clip_Pop();
    }
}
