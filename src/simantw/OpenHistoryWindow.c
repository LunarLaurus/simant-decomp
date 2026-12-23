// 1:8a6a MATCH flags=/AM /G2 /Ox /Gs size=12
extern void __far win_Open(int window);

void __far OpenHistoryWindow(void)
{
    win_Open(0x1500);
}
