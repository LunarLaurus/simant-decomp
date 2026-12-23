// 5:9c26 MATCH flags=/AM /G2 /Ox /Gs size=36
int __far IsValidB(int x, int y)
{
    if (x >= 0 && x <= 63 && y >= 0 && y <= 63)
        return 1;
    return 0;
}
