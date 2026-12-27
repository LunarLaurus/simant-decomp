// 7:63b8 MATCH flags=/AM /G2 /Oxaz /Gs size=218
// The red nest's counterpart of DigOutBNest. Local names are guesses.
extern char __far Dx8[8];
extern char __far Dy8[8];
extern char __far HoleMapR[];
extern void __far DigTileR(int x, int y);
extern int __far DigTileThemR(int x, int y);
extern void __far MakeNewHoleR(int x);
extern int __far SRand1(int range);
void __far DigOutRNest(int count)
{
    int dir = 4;
    int y = 1;
    int x = 32;
    int nx, ny;

    DigTileR(x, y);
    for (; count; count--) {
        nx = Dx8[dir = 7 & (dir + SRand1(5) - 3)] + x;
        ny = Dy8[dir] + y;
        if (nx < 1) {
            nx = 1;
            dir = 2;
        } else if (nx > 62) {
            nx = 62;
            dir = 6;
        }
        if (ny < 2) {
            ny = 1;
            dir = 4;
        } else if (ny > 62) {
            ny = 62;
            dir = 0;
        }
        if (DigTileThemR(nx, ny) == 1) {
            x = nx;
            if ((y = ny) == 1 && !HoleMapR[nx])
                MakeNewHoleR(x);
        }
    }
}
