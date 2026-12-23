// 5:66d6 MATCH flags=/AM /G2 /Ox /Gs size=6
extern void __far DoEditUpdateDraw(void);

void __far DoEditAndMapUpdateDraw(void)
{
    DoEditUpdateDraw();
}
