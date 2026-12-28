// 7:1194 MATCH flags=/AM /G2 /Ox /Gs size=343
// The direction a defending red ant takes from x, y when it faces dir. Parameter, helper, local and
// table names are guesses.
extern int __far RedPlane;
extern int __far RedLocX;
extern int __far RedLocY;
extern int __far ModePopR[];
extern int __far SRand1(int range);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern int __far GetDis(int x1, int y1, int x2, int y2);
extern int __far GetNestDir(int x, int y, int dir, int nest);
static signed char __far turns[4][8];

static __inline int EdgeTurn(int x, int y)
{
    if (x == 0) {
        if (y == 0)
            return SRand1(3) + 3;
        if (y == 63)
            return SRand1(3) + 1;
        return SRand1(5) + 1;
    }
    if (y == 0) {
        if (x == 127)
            return SRand1(3) + 5;
        return SRand1(5) + 3;
    }
    if (x == 127) {
        if (y == 63)
            return SRand1(3) + 7;
        return SRand1(5) + 5;
    }
    if (y == 63)
        return SRand1(5) + 7;
    return 0;
}

int __far GetRedDefendDir(int x, int y, int dir)
{
    int way;

    way = EdgeTurn(x, y);
    if (way)
        return (way - 1) & 7;
    switch (RedPlane) {
    case 1:
        way = GetDis(x, y, RedLocX, RedLocY);
        if (ModePopR[5] >> 1 < way)
            way = GetDir(x, y, RedLocX, RedLocY);
        else
            way = SRand1(8) + 1;
        break;
    case 2:
        return GetNestDir(x, y, dir, 0);
    case 3:
        return GetNestDir(x, y, dir, 0x80);
    }
    if (way)
        return turns[dir][way];
    return dir;
}
