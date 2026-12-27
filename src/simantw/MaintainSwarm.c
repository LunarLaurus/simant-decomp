// 7:3580 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 114 bytes, the program 119: it loads DS with segment 9 and reads the queen stores through SS. Tried an inline with a far pointer and plain locals.
// DISTANCE order=30 size=5 slots=0 regs_local=5 regs_eval=1 bytes=87 (patch 0005)
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int QueenStorageB;
extern int QueenStorageR;

/* A swarm loses a quarter, is no larger than the queens in store and at most 50. */
static __inline int Shrink(int __far *swarm, int stored)
{
    int n = *swarm;

    if (n > 0) {
        if (n >= 4)
            n = *swarm - (n >> 2);
        else
            n--;
    }
    if (stored <= n)
        n = stored;
    if (n > 50)
        n = 50;
    return n;
}

void __far MaintainSwarm(void)
{
    SwarmCntB = Shrink(&SwarmCntB, QueenStorageB);
    SwarmCntR = Shrink(&SwarmCntR, QueenStorageR);
}
