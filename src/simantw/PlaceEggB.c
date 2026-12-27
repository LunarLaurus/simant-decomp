// 5:1004 MATCH flags=/AM /G2 /Ox /Gs size=100
extern int __far ListIndexB;
extern unsigned char LifeB[64][64];
extern void __far DigTileB(int x, int y);
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);

/* That the source had this test as an inline function is a guess: the program builds its result in a register. */
static __inline int IsNestCell(int x, int y)
{
    return x >= 0 && x <= 63 && y >= 1 && y <= 63;
}

void __far PlaceEggB(int x, int y, int type)
{
    if (ListIndexB < 500 && IsNestCell(x, y)) {
        DigTileB(x, y);
        AddAntToBList(x, y, type, 8, 0);
        LifeB[x][y] = type;
    }
}
