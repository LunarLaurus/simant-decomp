// 6:0c1e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the same branches as the program, which reads both arrays of segment 8 through one DS load; the
// OPEN: compiler loads es once per extern __far array.
// DISTANCE order=20 size=1 slots=0 regs_local=1 regs_eval=0 bytes=34 (patch 0005)
extern unsigned char __far AlistT[];
extern unsigned char __far AlistM[];
extern int __far FlyAwayR;
extern int __far FlyAwayB;
extern int __far Tindex;
extern int __far SRand2(void);
extern void __near DoRandAntAA(int ant);
extern void __near DoToNestAnt(int ant);

void __near DoRepoLoit(int ant)
{
    if (SRand2())
        DoRandAntAA(ant);
    else
        DoToNestAnt(ant);
    if (AlistT[ant] & 0x80) {
        if (FlyAwayR > 100)
            AlistM[Tindex] = 0xf;
    } else {
        if (FlyAwayB > 100)
            AlistM[Tindex] = 0xf;
    }
}
