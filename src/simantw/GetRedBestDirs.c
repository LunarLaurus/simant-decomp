// 6:9a18 MATCH flags=/AM /G2 /Ox /Gs size=220
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far GetDis(int x1, int y1, int x2, int y2);
extern int __far GetLife(int plane, int x, int y);
extern int __far IsClearTile(int plane, int x, int y);
extern int __far TileCanBeMovedOn(int plane, int x, int y, int ant, int tx, int ty, int how);

/* As GetBestDir for a red ant, asking whether the square can be walked on. */
int __far GetRedBestDirs(int plane, int x, int y, int tx, int ty)
{
    int best = -1;
    int dist = GetDis(x, y, tx, ty);
    int other, i, nx, ny, value;

    if (dist > 0) {
        other = -2;
        for (i = 0; i < 8; i++) {
            ny = Dy8[i] + y;
            nx = Dx8[i] + x;
            if (TileCanBeMovedOn(plane, nx, ny, plane, tx, ty, 0) == 1) {
                value = GetDis(nx, ny, tx, ty);
                if (value < dist) {
                    if (GetLife(plane, nx, ny) <= 0 && IsClearTile(plane, nx, ny) == 1)
                        best = i;
                    else
                        other = i;
                    dist = value;
                }
            }
        }
        if (best < 0)
            best = other;
    }
    return best;
}
