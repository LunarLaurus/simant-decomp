// 5:1536 MATCH flags=/AM /G2 /Ox /Gs size=56
extern void __far __cdecl srand(unsigned int seed);
extern int __far __cdecl rand(void);
extern long __far TickCount(void);
extern int __far SRand128(void);

static unsigned int seed;

void __far SeedRRand(void)
{
    int n, i;

    seed = (unsigned int)TickCount() ^ 0x3751;
    n = SRand128();
    srand((int)TickCount());
    for (i = 0; i < n; i++)
        rand();
}
