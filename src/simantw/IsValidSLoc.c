// 3:8ca4 MATCH flags=/AM /G2 /Ox /Gs size=36
int __far IsValidSLoc(int x, int y)
{
    if (x >= 0 && x <= 0x3f && y >= 0 && y <= 0x1f)
        return 1;
    return 0;
}
