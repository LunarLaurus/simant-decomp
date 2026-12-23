// 5:5720 MATCH flags=/AM /G2 /Ox /Gs size=27
int __far IsYellowAnt(int colony)
{
    if (colony == 0xff || colony == 0xfe)
        return 1;
    return 0;
}
