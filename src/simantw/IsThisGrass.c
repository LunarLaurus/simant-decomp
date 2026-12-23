// 5:5ee4 MATCH flags=/AM /G2 /Ox /Gs size=32
int __far IsThisGrass(int plane, int tile)
{
    if (plane >= 2 && tile >= 0x1c && tile <= 0x1f)
        return 1;
    return 0;
}
