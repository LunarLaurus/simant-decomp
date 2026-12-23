// 5:115c MATCH flags=/AM /G2 /Ox /Gs size=38
int __far InNestBounds(int x, int y)
{
    if (x >= 0 && x <= 63 && y >= 1 && y <= 63)
        return 1;
    return 0;
}
