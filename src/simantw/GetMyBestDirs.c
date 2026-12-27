// 6:8828 MATCH flags=/AM /G2 /Ox /Gs size=256
/* Chooses the step that brings the yellow ant nearer its goal, preferring a free square. */
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far MeCmd;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far GetDis(int x1, int y1, int x2, int y2);
extern int __far TileCanBeMovedOn(int plane, int x, int y, int ant, int tx, int ty, int how);
extern int __far GetLife(int plane, int x, int y);
extern int __far IsClearTile(int plane, int x, int y);

int __far GetMyBestDirs(int plane, int x, int y, int gx, int gy)
{
    int dist, first = -1, second, how, i, nx, ny, d;

    dist = GetDis(x, y, gx, gy);
    if (dist > 0) {
        second = -2;
        how = MeCmd == 2;
        for (i = 0; i < 8; i++) {
            ny = Dy8[i] + y;
            nx = Dx8[i] + x;
            if (TileCanBeMovedOn(plane, nx, ny, MeGoalPlane, MeGoalX, MeGoalY, how)) {
                d = GetDis(nx, ny, gx, gy);
                if (d < dist) {
                    if (GetLife(plane, nx, ny) <= 0 && IsClearTile(plane, nx, ny))
                        first = i;
                    else
                        second = i;
                    dist = d;
                }
            }
        }
        if (first < 0)
            first = second;
    }
    return first;
}
