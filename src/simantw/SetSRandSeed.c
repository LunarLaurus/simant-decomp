// 5:1506 MATCH flags=/AM /G2 /Ox /Gs size=11
static unsigned int seed;

void __far SetSRandSeed(unsigned int value)
{
    seed = value;
}
