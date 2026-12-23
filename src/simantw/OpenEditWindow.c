// 3:0e2c MATCH flags=/AM /G2 /Ox /Gs size=11
extern void __far win_Open(int window);

void __far OpenEditWindow(void)
{
    win_Open(0);
}
