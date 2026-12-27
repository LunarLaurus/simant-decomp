// 3:73e4 MATCH flags=/AM /G2 /Ox /Gs size=107
extern int __far win_IsWinInFront(int win);
extern int __far win_IsWinOpen(int win);
extern void __far UpdateEdit(void);
extern void __far DrawEdit(void);
extern void __far MakeDMap(int all);
extern void __far DrawMap(void);

void __far ReDrawMapEdit(int flags)
{
    if (win_IsWinInFront(0)) {
        UpdateEdit();
        DrawEdit();
        if (win_IsWinOpen(0x100) && !(flags & 3)) {
            MakeDMap(1);
            DrawMap();
        }
    } else {
        MakeDMap(1);
        DrawMap();
        if (win_IsWinOpen(0) && !(flags & 3)) {
            UpdateEdit();
            DrawEdit();
        }
    }
}
