// 5:1512 MATCH flags=/AM /G2 /Ox /Gs size=6
/* The unnamed word at DGROUP 0xcbf2 holds the generator's state; its name is a guess. */
static unsigned int seed;

long __far GetSRandSeed(void)
{
    return seed;
}
