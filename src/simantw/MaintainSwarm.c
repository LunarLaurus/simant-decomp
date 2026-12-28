// 7:3580 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MaintainSwarm" is 120 bytes, declared 119
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=27 size=1 slots=0 regs_local=18 regs_eval=0 bytes=87 (patch 0005)
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int QueenStorageB;
extern int QueenStorageR;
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

void MaintainSwarm(void)
{
    int v0;

    SwarmCntB = v0 = Shrink(&SwarmCntB, QueenStorageB);
    SwarmCntR = Shrink(&SwarmCntR, QueenStorageR);
}
