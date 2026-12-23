// 1:552a MATCH flags=/AM /G2 /Ox /Gs size=6
extern void __far initStuff(void);

void __far InitApplicationStuff(void)
{
    initStuff();
}
