// 7:671a MATCH flags=/AM /G2 /Ox /Gs size=192
// The parameter names are guesses.
extern signed char __far Dx8[];
extern signed char __far Dy8[];
extern int __far BlkQueens;
extern void __far DigTileB(int x, int y);
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);

void __far MakeBlkQueen(int x, int y, int dir)
{
    int back;

    DigTileB(x, y);
    back = dir ^ 4;
    DigTileB(x + Dx8[back], y + Dy8[back]);
    DigTileB(x + Dx8[back] * 2, y + Dy8[back] * 2);
    AddAntToBList(x, y, dir + 0x60, 9, 0);
    AddAntToBList(x + Dx8[back], y + Dy8[back], dir + 0x68, 9, 0);
    BlkQueens++;
}
