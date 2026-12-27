// 6:8b40 MATCH flags=/AM /G2 /Ox /Gs size=169
// Follows the best directions for up to 64 steps, to see whether they lead anywhere. Names are guesses.
extern char __far Dx8[];
extern char __far Dy8[];
extern int __far GetMyBestDirs(int ant, int x, int y, int tx, int ty);

int __far CheckMyBestDirs(int __far *steps, int ant, int x, int y, int tx, int ty)
{
    int n = 0;
    int dir;
    int nx;
    int ny;

    dir = GetMyBestDirs(ant, x, y, tx, ty);
    if (dir >= 0) {
        nx = Dx8[dir] + x;
        ny = Dy8[dir] + y;
        while (dir >= 0 && n < 64) {
        dir = GetMyBestDirs(ant, nx, ny, tx, ty);
        if (dir >= 0) {
            nx += Dx8[dir];
            ny += Dy8[dir];
        }
        n++;
        }
    }
    *steps = n;
    if (dir >= 0)
        dir = -1;
    return dir;
}
