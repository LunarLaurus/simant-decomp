// 6:0df6 MATCH flags=/AM /G2 /Ox /Gs size=112
// A red or black ant at home goes to the nest while the scent of it is weak. Local names are guesses.
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) PherMapRN[][32];
extern unsigned char __based(__segname("SEG8")) PherMapBN[][32];
extern void __near DoToNestAnt(int ant);
extern void __near DoRandAntAA(int ant);

void __near DoDefendNest(int ant)
{
    int scent;

    if (AlistT[ant] & 0x80)
        scent = PherMapRN[AlistX[ant] >> 1][AlistY[ant] >> 1];
    else
        scent = PherMapBN[AlistX[ant] >> 1][AlistY[ant] >> 1];
    if (scent < 0x6e)
        DoToNestAnt(ant);
    else
        DoRandAntAA(ant);
}
