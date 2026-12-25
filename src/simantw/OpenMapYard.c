// 1:9b2a MATCH flags=/AM /G2 /Ox /Gs size=54
// The window numbers are those the exe passes (0x100 and 0x1900).
extern int __far win_IsWinOpen(int win);
extern void __far win_ToTop(int win);
extern void __far YardToMap(void);

void __far OpenMapYard(void)
{
    if (win_IsWinOpen(0x100))
        win_ToTop(0x100);
    else if (win_IsWinOpen(0x1900))
        win_ToTop(0x1900);
    else
        YardToMap();
}
