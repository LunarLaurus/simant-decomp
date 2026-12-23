// 3:86fe MATCH flags=/AM /G2 /Ox /Gs size=26
int __far IsItWall(int x)
{
    if (x >= 0x60 && x <= 0x67)
        return 1;
    return 0;
}
