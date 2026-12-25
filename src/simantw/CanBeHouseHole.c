// 5:1cba MATCH flags=/AM /G2 /Ox /Gs size=72
// The meaning of the values and the parameter name are guesses (the name is the exe's; the function
// answers with the tile to use, or 0).
int __far CanBeHouseHole(int tile)
{
    if (tile == 0)
        return 0x86;
    if (tile == 2)
        return 0x8a;
    if (tile == 3)
        return 0x8a;
    if (tile >= 0x5e) {
        if (tile < 0x62)
            return tile + 0x22;
        if (tile == 0x66)
            return 0x85;
        if (tile == 0x68)
            return 0x84;
    }
    return 0;
}
