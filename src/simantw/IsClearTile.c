// 5:5b2c MATCH flags=/AM /G2 /Ox /Gs size=332
// Whether a square is open ground with no ant on it. Parameter, helper and local names are guesses.
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];

static __inline int InMap(int plane, int x, int y)
{
    if (plane <= 1)
        return x >= 0 && x <= 127 && y >= 0 && y <= 63;
    return x >= 0 && x <= 63 && y >= 0 && y <= 63;
}

static __inline int Tile(int plane, int x, int y)
{
    int tile = -1;

    if (InMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            tile = MapA[x][y];
            break;
        case 2:
            tile = MapB[x][y];
            break;
        case 3:
            tile = MapR[x][y];
            break;
        }
    }
    return tile;
}

static __inline int Life(int plane, int x, int y)
{
    int ant = -1;

    if (InMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            ant = LifeA[x][y];
            break;
        case 2:
            ant = LifeB[x][y];
            break;
        case 3:
            ant = LifeR[x][y];
            break;
        }
        if (!ant)
            ant = -1;
    }
    return ant;
}

static __inline int IsMark(int ant)
{
    return ant == 0xff || ant == 0xfe;
}

int __far IsClearTile(int plane, int x, int y)
{
    int clear = 0;
    int tile, ant;

    tile = Tile(plane, x, y);
    if (tile >= 0) {
        ant = Life(plane, x, y);
        if (ant < 0 || IsMark(ant) == 1) {
            if (plane <= 1) {
                if (tile < 0x10)
                    clear = 1;
            } else if (tile < 8)
                clear = 1;
        }
    }
    return clear;
}
