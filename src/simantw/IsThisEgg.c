// 5:5ec8 MATCH flags=/AM /G2 /Ox /Gs size=28
int __far IsThisEgg(unsigned char tile)
{
    int t;

    t = tile & 0x7f;
    if (t >= 1 && t <= 7)
        return 1;
    return 0;
}
