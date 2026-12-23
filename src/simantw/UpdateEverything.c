// 1:9b60 MATCH flags=/AM /G2 /Ox /Gs size=11
extern void __far RedrawWindows(int all);

void __far UpdateEverything(void)
{
    RedrawWindows(0);
}
