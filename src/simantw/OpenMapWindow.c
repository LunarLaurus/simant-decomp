// 3:c646 MATCH flags=/AM /G2 /Ox /Gs size=12
extern void __far win_Open(int window);

void __far OpenMapWindow(void)
{
    win_Open(0x100);
}
