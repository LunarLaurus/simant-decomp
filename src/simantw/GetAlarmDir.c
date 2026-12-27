// 7:0e54 OPEN flags=/AM /G2 /Ox /Gs size=286
// OPEN: DIFFERENT byte 215 (7:0f2b): _PherMapA is in segment 8, but this access goes through DS, which holds DGROUP (segment 10)
// OPEN: under /Oxaz with the arrays based on one segment (which the gate refuses), the first difference is byte 170:
// OPEN: two locals sit in swapped stack slots. Declaration order and helper shapes tried did not move it.
// DISTANCE order=6 size=0 slots=6 regs_local=0 regs_eval=0 bytes=3 (patch 0005)
extern unsigned char __far PherMapA[][32];
extern char __far Dx8[];
extern char __far Dy8[];
extern char __far TurnTab[][8];
extern int __far SRand1(int n);
extern int __far SRand8(void);

static __inline int EdgeDir(int x, int y)
{
    int d;

    if (x == 0) {
        if (y == 0)
            d = SRand1(3) + 3;
        else if (y == 63)
            d = SRand1(3) + 1;
        else
            d = SRand1(5) + 1;
    } else if (y == 0) {
        if (x == 127)
            d = SRand1(3) + 5;
        else
            d = SRand1(5) + 3;
    } else if (x == 127) {
        if (y == 63)
            d = SRand1(3) + 7;
        else
            d = SRand1(5) + 5;
    } else if (y == 63)
        d = SRand1(5) + 7;
    else
        d = 0;
    return d;
}

/* The way an ant turns towards the strongest alarm scent. Parameter and local names are guesses. */
int __far GetAlarmDir(int x, int y, int dir)
{
    int hx = x >> 1;
    int hy = y >> 1;
    int d;
    int i;
    int best;
    int besti;
    int v;

    d = EdgeDir(x, y);
    if (d)
        return (d - 1) & 7;
    besti = best = 0;
    for (i = 0; i < 8; i++) {
        v = PherMapA[(Dx8[i] + hx) & 0x3f][(Dy8[i] + hy) & 0x1f];
        if (v > best) {
            best = v;
            besti = i;
        }
    }
    if (best)
        return TurnTab[dir][besti];
    return TurnTab[dir][SRand8()];
}
