// 2:4c08 MATCH flags=/AM /G2 /Ox /Gs size=6
extern void __far win_FlushEvents(void);

void __far ButtonHeldEnd(void)
{
    win_FlushEvents();
}
