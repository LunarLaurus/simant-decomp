// 6:0d4a MATCH flags=/AM /G2 /Ox /Gs size=172
extern unsigned char LifeA[][64];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int __far CurGameType;
extern int QueenStorageB, QueenStorageR;
extern int __far SRand16(void);
extern int __far SRand32(void);
extern void __far InvalQueenStorageDisp(void);

/* A flying ant of the nuptial flight leaves the yard now and then, to count for its colony's swarm. */
void __near DoRepoFly(int ant)
{
    int red = AlistT[ant] & 0x80;

    if (!SRand32() && (!red && SwarmCntB < 50 || red && SwarmCntR < 50)) {
        AlistT[ant] = 0;
        LifeA[AlistX[ant]][AlistY[ant]] = 0;
        if (CurGameType == 2) {
            if (!red)
                SwarmCntB++;
            else
                SwarmCntR++;
            if (!SRand16()) {
                if (!red) {
                    QueenStorageB++;
                    InvalQueenStorageDisp();
                } else
                    QueenStorageR++;
            }
        }
    }
}
