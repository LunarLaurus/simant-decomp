// 3:6ec8 MATCH flags=/AM /G2 /Ox /Gs size=26
extern int __far win_IsWinInFront(int which);
extern void __far OpenMapYard(void);
extern void __far OpenEditWindow(void);

void __far DoTab(void)
{
    if (win_IsWinInFront(0))
        OpenMapYard();
    else
        OpenEditWindow();
}
