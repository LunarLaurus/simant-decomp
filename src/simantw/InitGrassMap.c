// 7:2096 MATCH flags=/AM /G2 /Oxaz /Gs size=32
extern int __far GrassMap[];

void __far InitGrassMap(void)
{
    int i;

    GrassMap[0] = 0;
    GrassMap[1] = 0;
    GrassMap[2] = 0;
    for (i = 3; i < 12; i++)
        GrassMap[i] = -1;
}
