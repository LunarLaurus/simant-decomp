// 5:9c02 MATCH flags=/AM /G2 /Ox /Gs size=36
int __far IsValidA(int x, int y)
{
    if (x >= 0 && x <= 127 && y >= 0 && y <= 63)
        return 1;
    return 0;
}
