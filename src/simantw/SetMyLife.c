// 5:6536 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 198 bytes, program 196: the program keeps value in si and x in di.
extern int MeLocX, MeLocY, MeDir, MeType, MePlane;
extern signed char __far Dx8[];
extern signed char __far Dy8[];
extern void __far SetLife(int plane, int x, int y, int value);

static __inline int OnMap(int plane, int x, int y)
{
    if (plane <= 1) {
        if (x < 0 || x > 127 || y < 0 || y > 63)
            return 0;
        return 1;
    } else {
        if (x < 0 || x > 63 || y < 0 || y > 63)
            return 0;
        return 1;
    }
}

void __far SetMyLife(int plane, int x, int y, int type, int dir, int value)
{
    if (OnMap(plane, x, y) == 1) {
        SetLife(plane, x, y, value);
        if (type == 0x60)
            SetLife(plane, x + Dx8[dir ^ 4], y + Dy8[dir ^ 4], value == 0xff ? 0xfe : value);
        if (value) {
            MeLocX = x;
            MeLocY = y;
            MeDir = dir;
            MeType = type;
            MePlane = plane;
        }
    }
}
