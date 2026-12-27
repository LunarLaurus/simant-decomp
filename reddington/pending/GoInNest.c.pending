// 6:257a MATCH flags=/AM /G2 /Ox /Gs size=240
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char LifeA[][64];
extern char __far HoleMapB[];
extern char __far HoleMapR[];
extern int __far ListIndexB;
extern int __far ListIndexR;
extern void __far CompactListB(void);
extern void __far CompactListR(void);
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);
extern void __far DigTileB(int x, int y);
extern void __far DigTileR(int x, int y);

/* An ant of the yard goes down a hole: the left half of the yard holds the black nest's, the right the red's. */
void __near GoInNest(int x, int y, int ant)
{
    if (x < 64) {
        if (ListIndexB >= 500)
            CompactListB();
        if (ListIndexB >= 500)
            return;
        AddAntToBList(y, 1, (AlistT[ant] & 0xf8) + 4, AlistM[ant], AlistS[ant]);
        if (HoleMapB[y])
            DigTileB(y, 1);
    } else {
        if (ListIndexR >= 500)
            CompactListR();
        if (ListIndexR >= 500)
            return;
        AddAntToRList(y, 1, (AlistT[ant] & 0xf8) + 4, AlistM[ant], AlistS[ant]);
        if (HoleMapR[y])
            DigTileR(y, 1);
    }
    AlistT[ant] = 0;
    LifeA[x][y] = 0;
}
