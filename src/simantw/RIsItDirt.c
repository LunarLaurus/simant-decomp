// 5:26c4 MATCH flags=/AM /G2 /Ox /Gs size=31
int __far RIsItDirt(int tile)
{
    if (tile < 0x20)
        return 0;
    if (tile > 0x2f && tile < 0x4f)
        return 0;
    return 1;
}
