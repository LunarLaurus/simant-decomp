// 1:9694 MATCH flags=/AM /G2 /Ox /Gs size=18
extern long __far TickCount(void);

long __far MacTickCount(void)
{
    return TickCount() * 3;
}
