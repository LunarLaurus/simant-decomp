// 7:572a MATCH flags=/AM /G2 /Ox /Gs size=168
extern int __far PillarX;
extern int __far PillarY;
extern unsigned char LifeA[][64];
extern int __far IsValidA(int x, int y);

int __far IsPillDead(void)
{
    int x, y;
    int count = 0;

    for (x = PillarX - 1; x < PillarX + 2; x++)
        for (y = PillarY - 1; y < PillarY + 2; y++)
            if (!IsValidA(x, y) ? 0 : LifeA[x][y])
                count++;
    if (count > 5)
        return 1;
    return 0;
}
