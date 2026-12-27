// 7:62de OPEN flags=/AM /G2 /Ox /Gs
// A tunnel of count steps dug at random from the entrance of the black nest. Local names are guesses.
// OPEN: size differs: the object's function "_DigOutBNest" is 220 bytes, declared 218
// The frame is two bytes larger: the program keeps x and nx in ax at the end of the loop, ours moves x to si.
// Tried: declaration and assignment orders, several shapes of the last test and of the direction update.
// DISTANCE order=12 size=2 slots=11 regs_local=5 regs_eval=0 bytes=43 (patch 0005)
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
    int nx, ny, next;

    DigTileB(x, y);
    for (; count; count--) {
        dir = (SRand1(5) + dir - 3) & 7;
        nx = Dx8[dir] + x;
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
            next = 4;
        } else {
            next = dir;
            if (ny > 62) {
                ny = 62;
                next = 0;
            }
        }
        if (DigTileThemB(nx, ny) == 1) {
            x = nx;
            y = ny;
            if (y == 1 && !HoleMapB[x])
                MakeNewHoleB(x);
        }
        dir = next;
    }
}
