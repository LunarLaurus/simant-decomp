// 3:8640 MATCH flags=/AM /G2 /Ox /Gs size=190
extern int __far GetMap(int plane, int x, int y);

static __inline int IsWall(int tile)
{
    if (tile >= 0x60 && tile <= 0x67)
        return 1;
    return 0;
}

/* One bit for each of the four neighbours that is a wall: left, below, right, above. */
int __far WallNeighbors(int x, int y, int plane)
{
    int walls = 0;

    if (IsWall(GetMap(plane, x - 1, y)) == 1)
        walls = 1;
    walls <<= 1;
    if (IsWall(GetMap(plane, x, y + 1)) == 1)
        walls++;
    walls <<= 1;
    if (IsWall(GetMap(plane, x + 1, y)) == 1)
        walls++;
    walls <<= 1;
    if (IsWall(GetMap(plane, x, y - 1)) == 1)
        walls++;
    return walls;
}
