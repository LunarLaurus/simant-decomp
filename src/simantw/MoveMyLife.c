// 5:65fa MATCH flags=/AM /G2 /Ox /Ow /Gs size=217
// Moves the player's ant to another square, if it is on the map of its plane. Parameter names are guesses.
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern signed char __far Dx8[];
extern signed char __far Dy8[];
extern void __far ClearMyLife(int plane, int x, int y, int type, int dir);
extern void __far SetLife(int plane, int x, int y, int value);

static __inline int OnMap(int plane, int x, int y)
{
    if (plane <= 1)
        return x >= 0 && x <= 127 && y >= 0 && y <= 63;
    return x >= 0 && x <= 63 && y >= 0 && y <= 63;
}

void __far MoveMyLife(int plane, int x, int y, int type, int dir)
{
    int to;

    ClearMyLife(MePlane, MeLocX, MeLocY, MeType, MeDir);
    to = plane == 0 ? 1 : plane;
    if (OnMap(to, x, y) == 1) {
        SetLife(to, x, y, 0xff);
        if (type == 0x60)
            SetLife(to, x + Dx8[dir ^ 4], y + Dy8[dir ^ 4], 0xfe);
        MeLocX = x;
        MeLocY = y;
        MeDir = dir;
        MeType = type;
        MePlane = to;
    }
}
