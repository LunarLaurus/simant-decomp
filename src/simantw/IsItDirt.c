// 5:1182 MATCH flags=/AM /G2 /Ox /Gs size=26
int __far IsItDirt(int tile)
{
    if (tile >= 0x20 && tile <= 0x2e)
        return 1;
    return 0;
}
