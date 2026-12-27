// 6:405e MATCH flags=/AM /G2 /Ox /Gs size=246
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far GetDis(int x1, int y1, int x2, int y2);
extern int __far GetMap(int plane, int x, int y);
extern int __far GetLife(int plane, int x, int y);
extern int __far IsNotObstacle(int plane, int x, int y);
extern int __far IsThisPebble(int plane, int tile);
extern int __far IsClearTile(int plane, int x, int y);

/* The direction of the step that comes closest to the target: a free square if one does, else an occupied one. */
int __far GetBestDir(int plane, int x, int y, int tx, int ty)
{
    int other, i, nx, ny, value;
    int best = -1;
    int dist = GetDis(x, y, tx, ty);

    if (dist > 0) {
        other = -2;
        for (i = 0; i < 8; i++) {
            ny = Dy8[i] + y;
            nx = Dx8[i] + x;
            value = GetMap(plane, nx, ny);
            if (IsNotObstacle(plane, nx, ny) == 1 && !IsThisPebble(plane, value)) {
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
