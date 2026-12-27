// 5:96b6 MATCH flags=/AM /G2 /Ox /Gs size=206
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int MePlane, SpidX, SpidY;
extern int __far MeMode;
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);

static __inline int IsMyPlane(int plane)
{
    if (MePlane == (plane == 0 ? 1 : plane))
        return 1;
    return 0;
}

static __inline int IsYellow(int life)
{
    if (life == 0xff || life == 0xfe)
        return 1;
    return 0;
}

int __far IsItYellow(int plane, int x, int y)
{
    int life;

    if (!IsMyPlane(plane))
        return 0;
    if (MeMode == 1) {
        if (plane <= 1 && GetDis(x * 16 + 8, y * 16 + 8, SpidX, SpidY) < 0x200)
            return 1;
        return 0;
    }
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
    return IsYellow(life);
}
