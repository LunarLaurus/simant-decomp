// 3:0e38 MATCH flags=/AM /G2 /Ox /Gs size=24
extern int __far win_IsWinOpen(int window);
extern void __far win_Open(int window);

void __far MakeEditOpen(void)
{
    if (!win_IsWinOpen(0))
        win_Open(0);
}
