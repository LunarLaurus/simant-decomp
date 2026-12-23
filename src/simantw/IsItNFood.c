// 5:5f64 MATCH flags=/AM /G2 /Ox /Gs size=26
int __far IsItNFood(int tile)
{
    if (tile >= 0x10 && tile <= 0x13)
        return 1;
    return 0;
}
