// 5:0acc MATCH flags=/AM /G2 /Oxaz /Gs size=170
extern unsigned char __based(__segname("SEG8")) PherMapA[][32];
extern unsigned char __based(__segname("SEG8")) PherMapF[][32];
extern unsigned char __based(__segname("SEG8")) PherMapBN[][32];
extern unsigned char __based(__segname("SEG8")) PherMapBT[][32];
extern unsigned char __based(__segname("SEG8")) PherMapRN[][32];
extern unsigned char __based(__segname("SEG8")) PherMapRT[][32];
extern unsigned char __far RxTab[];
extern unsigned char __far RyTab[];
extern unsigned char MapA[][64];
extern int __far RRand(int n);

/* A drop of water falls on a random square of the yard and washes its scents away. */
void __far PlaceDrop(int i)
{
    int x = RRand(0x80);
    int y = RRand(0x40);

    RxTab[i] = x;
    RyTab[i] = y;
    if (MapA[x][y] < 0xe) {
        MapA[x][y] = 0x74;
        x >>= 1;
        y >>= 1;
        PherMapA[x][y] = 0;
        PherMapF[x][y] = 0;
        if (PherMapBN[x][y] >= 0x14)
            PherMapBN[x][y] -= 0x14;
        else
            PherMapBN[x][y] = 0;
        PherMapBT[x][y] = 0;
        if (PherMapRN[x][y] >= 0x14)
            PherMapRN[x][y] -= 0x14;
        else
            PherMapRN[x][y] = 0;
        PherMapRT[x][y] = 0;
    }
}
