// 3:8cc8 MATCH flags=/AM /G2 /Ox /Gs size=193
extern char __far ExpSubStates[];
extern unsigned char __far PherMapBN[64][32];
extern unsigned char __far PherMapBT[64][32];
extern unsigned char __far PherMapRN[64][32];
extern unsigned char __far PherMapRT[64][32];
extern unsigned char __far PherMapA[64][32];

static __inline int InSM(int x, int y)
{
    if (x >= 0 && x <= 63 && y >= 0 && y <= 31)
        return 1;
    return 0;
}

int __far GetSM(int x, int y)
{
    int value;

    if (!InSM(x, y))
        return -1;
    switch (ExpSubStates[5]) {
    case 0:
        value = PherMapBN[x][y];
        break;
    case 1:
        value = PherMapBT[x][y];
        break;
    case 2:
        value = PherMapRN[x][y];
        break;
    case 3:
        value = PherMapRT[x][y];
        break;
    case 4:
        value = PherMapA[x][y];
        break;
    }
    return value;
}
