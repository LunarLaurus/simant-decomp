// 6:6762 MATCH flags=/AM /G2 /Ox /Gs size=45
// RlistX, RlistY, RlistT and LifeR are named by SIMANTW.SYM; their element types are guesses.
extern unsigned char __based(__segname("SEG8")) RlistX[];
extern unsigned char __based(__segname("SEG8")) RlistY[];
extern unsigned char __based(__segname("SEG8")) RlistT[];
extern unsigned char LifeR[][64];

void __far KillTailR(int i)
{
    RlistT[i] = 0;
    LifeR[RlistX[i] & 0xff][RlistY[i]] = 0;
}
