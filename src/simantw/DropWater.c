// 5:0c54 MATCH flags=/AM /G2 /Ox /Gs size=196
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far SRand1(int n);
extern void __far ZapEuMapAt(int plane, int x, int y);

/* Floods one column of both nests. The local names are guesses. */
void __far DropWater(int column)
{
    int i;
    int tile;
    int old;

    for (i = 0; i < 64; i++) {
        old = MapB[i][column];
        tile = old == 0x4e ? SRand1(8) : old - 0x2f;
        MapB[i][column] = tile;
        old = MapR[i][column];
        tile = old == 0x4e ? SRand1(8) : old - 0x2f;
        MapR[i][column] = tile;
        ZapEuMapAt(2, i, column);
        ZapEuMapAt(3, i, column);
    }
}
