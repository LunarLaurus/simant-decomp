// 7:62de MATCH flags=/AM /G2 /Oxaz /Gs size=218
// A tunnel of count steps dug at random from the entrance of the black nest. Local names are guesses.
extern char __far Dx8[8];
extern char __far Dy8[8];
extern char __far HoleMapB[];
extern void __far DigTileB(int x, int y);
extern int __far DigTileThemB(int x, int y);
extern void __far MakeNewHoleB(int x);
extern int __far SRand1(int range);

void __far DigOutBNest(int count)
{
    int dir = 4;
    int y = 1;
    int x = 32;
    int nx, ny;

    DigTileB(x, y);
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
        if (DigTileThemB(nx, ny) == 1) {
            x = nx;
            if ((y = ny) == 1 && !HoleMapB[nx])
                MakeNewHoleB(x);
        }
    }
}
