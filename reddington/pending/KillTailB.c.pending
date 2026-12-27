// 6:42b0 MATCH flags=/AM /G2 /Ox /Gs size=45
// BlistX, BlistY, BlistT and LifeB are named by SIMANTW.SYM; their element types are guesses.
extern unsigned char __based(__segname("SEG8")) BlistX[];
extern unsigned char __based(__segname("SEG8")) BlistY[];
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char LifeB[][64];

void __far KillTailB(int i)
{
    BlistT[i] = 0;
    LifeB[BlistX[i] & 0xff][BlistY[i]] = 0;
}
