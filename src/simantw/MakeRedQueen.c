// 7:6906 MATCH flags=/AM /G2 /Ox /Gs size=194
// The parameter names are guesses.
extern signed char __far Dx8[];
extern signed char __far Dy8[];
extern int __far RedQueens;
extern void __far DigTileR(int x, int y);
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);

void __far MakeRedQueen(int x, int y, int dir)
{
    int back;

    DigTileR(x, y);
    back = dir ^ 4;
    DigTileR(x + Dx8[back], y + Dy8[back]);
    DigTileR(x + Dx8[back] * 2, y + Dy8[back] * 2);
    AddAntToRList(x, y, dir + 0xe0, 9, 0);
    AddAntToRList(x + Dx8[back], y + Dy8[back], dir + 0xe8, 9, 0);
    RedQueens++;
}
