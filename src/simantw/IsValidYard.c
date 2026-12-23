// 7:2072 MATCH flags=/AM /G2 /Ox /Gs size=36
int __far IsValidYard(int x, int y)
{
    if (x >= 0 && y >= 0 && x <= 11 && y <= 15)
        return 1;
    return 0;
}
