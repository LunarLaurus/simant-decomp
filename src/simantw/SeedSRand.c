// 5:152a MATCH flags=/AM /G2 /Ox /Gs size=12
extern long __far TickCount(void);

static unsigned int seed;

void __far SeedSRand(void)
{
    seed = (unsigned int)TickCount() ^ 0x3751;
}
