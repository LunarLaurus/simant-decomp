// 3:8d8a MATCH flags=/AM /G2 /Ox /Gs size=186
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

void __far SetSM(int x, int y, int value)
{
    if (InSM(x, y)) {
        if (value > 255)
            value = 255;
        switch (ExpSubStates[5]) {
        case 0:
            PherMapBN[x][y] = value;
            break;
        case 1:
            PherMapBT[x][y] = value;
            break;
        case 2:
            PherMapRN[x][y] = value;
            break;
        case 3:
            PherMapRT[x][y] = value;
            break;
        case 4:
            PherMapA[x][y] = value;
            break;
        }
    }
}
