// 5:6040 MATCH flags=/AM /G2 /Ox /Gs size=161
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

int __far GetLife(int plane, int x, int y)
{
    int life = -1;

    if (OnMap(plane, x, y) == 1) {
        switch (plane) {
        case 0:
        case 1:
            life = LifeA[x][y];
            break;
        case 2:
            life = LifeB[x][y];
            break;
        case 3:
            life = LifeR[x][y];
            break;
        }
        if (!life)
            life = -1;
    }
    return life;
}
