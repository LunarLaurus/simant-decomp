// 5:5d18 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 446 bytes against 432. The program keeps y in bx from the store into the map through the inlined square
// test, this reads it from the stack again; the stored value also goes through dx and ax there. Forms of the dig
// helper and of the stored value did not move it.
extern int __far GetMap(int plane, int x, int y);
extern int __far IsItDirt(int tile);
extern void __far DigMyTile(int plane, int x, int y);
extern void __far ZapEuMapAt(int plane, int x, int y);
extern void __far myBeginSound(int a, int b, int c);
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];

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

static __inline int InNest(int x, int y)
{
    if (x < 0 || x > 63 || y < 0 || y > 63)
        return 0;
    return 1;
}

static __inline int IsHole(int plane, int tile)
{
    if (plane >= 2 && tile >= 0x1c && tile <= 0x1f)
        return 1;
    return 0;
}

static __inline int MustDig(int plane, int x, int y)
{
    int tile;

    if (plane >= 2 && InNest(x, y)) {
        tile = GetMap(plane, x, y);
        if (IsItDirt(tile))
            return 1;
        return IsHole(plane, tile) != 0;
    }
    return 0;
}

/* Puts an ant, or nothing, on a square of the life map; underground that can mean digging it out first. */
void __far SetLife(int plane, int x, int y, int value)
{
    if (OnMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            LifeA[x][y] = value;
            break;
        case 2:
            LifeB[x][y] = value;
            if (value > 0 && MustDig(plane, x, y) == 1) {
                DigMyTile(plane, x, y);
                myBeginSound(0x13, 0, 0x3f);
            }
            break;
        case 3:
            LifeR[x][y] = value;
            if (value > 0 && MustDig(plane, x, y) == 1) {
                DigMyTile(plane, x, y);
                myBeginSound(0x13, 0, 0x3f);
            }
            break;
        }
        ZapEuMapAt(plane, x, y);
    }
}
