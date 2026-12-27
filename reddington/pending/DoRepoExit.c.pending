// 6:0c7a MATCH flags=/AM /G2 /Ox /Gs size=208
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) PherMapRN[64][32];
extern unsigned char __based(__segname("SEG8")) PherMapBN[64][32];
extern int __far FlyAwayB;
extern int __far FlyAwayR;
extern int __far Tindex;
extern int __far SRand1(int range);
extern void __near DoToNestAnt(int ant);
extern void __near DoRandAntAA(int ant);

void __near DoRepoExit(int ant)
{
    int smell;

    if (AlistT[ant] & 0x80)
        smell = PherMapRN[(AlistX[ant] & 0xff) >> 1][AlistY[ant] >> 1];
    else
        smell = PherMapBN[(AlistX[ant] & 0xff) >> 1][AlistY[ant] >> 1];
    if (smell < 100)
        DoToNestAnt(ant);
    else
        DoRandAntAA(ant);
    if (AlistT[ant] & 0x80) {
        if (FlyAwayR && (FlyAwayR == 1 || !SRand1(FlyAwayR)))
            AlistM[Tindex] = 0x10;
    } else {
        if (FlyAwayB && (FlyAwayB == 1 || !SRand1(FlyAwayB)))
            AlistM[Tindex] = 0x10;
    }
}
