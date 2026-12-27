// 5:1068 MATCH flags=/AM /G2 /Ox /Gs size=100
extern int __far ListIndexR;
extern unsigned char LifeR[64][64];
extern void __far DigTileR(int x, int y);
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);

/* That the source had this test as an inline function is a guess: the program builds its result in a register. */
static __inline int IsNestCell(int x, int y)
{
    return x >= 0 && x <= 63 && y >= 1 && y <= 63;
}

void __far PlaceEggR(int x, int y, int type)
{
    if (ListIndexR < 500 && IsNestCell(x, y)) {
        DigTileR(x, y);
        AddAntToRList(x, y, type, 8, 0);
        LifeR[x][y] = type;
    }
}
