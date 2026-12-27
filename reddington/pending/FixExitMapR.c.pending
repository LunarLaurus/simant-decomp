// 5:2914 MATCH flags=/AM /G2 /Ox /Gs size=198
// Gives a nest square one less than its best neighbour in the map of ways out. Local names are guesses.
extern unsigned char __based(__segname("SEG8")) ExitMapR[][64];
extern char __far Dx8[];
extern char __far Dy8[];
extern unsigned char MapR[][64];

void __far FixExitMapR(int x, int y)
{
    int best;
    int i;
    int tx;
    int ty;

    if (y < 2) {
        if (MapR[x][y] == 0x18)
            ExitMapR[x][y] = 0xff;
        else
            ExitMapR[x][y] = 0xfe;
        return;
    }
    best = 0;
    for (i = 0; i < 8; i++) {
        ty = Dy8[i] + y;
        tx = Dx8[i] + x;
        if (tx >= 0 && tx <= 63 && ty >= 0 && ty <= 63 && ExitMapR[tx][ty] > best)
            best = ExitMapR[tx][ty];
    }
    if (best)
        ExitMapR[x][y] = best - 1;
    else
        ExitMapR[x][y] = 0;
}
