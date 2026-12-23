// 5:151a MATCH flags=/AM /G2 /Ox /Gs size=15
long __far GetRRandSeed(void)
{
    return *(long __far *)0x046c0000L;
}
