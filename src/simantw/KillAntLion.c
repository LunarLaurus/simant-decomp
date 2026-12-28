// 7:4b58 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_KillAntLion" is 162 bytes, declared 160
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=22 size=2 slots=2 regs_local=5 regs_eval=8 bytes=115 (patch 0005)
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern int __far LionListT;
extern int __far LionListX;
extern int __far LionListY;
static int g_1048_c582;
extern void __far SetMap();

void KillAntLion(int a1)
{
    int v1;
    int v2;

    SetMap(1, *(unsigned char __far *)(a1 + (char __far *)&LionListX), *(unsigned char __far *)((char __far *)&LionListY + a1), 0x3f);
    v2 = g_1048_c582;
    if ((0 < LionIndex) && (LionIndex += -1, a1 < LionIndex)) {
        do {
            *(unsigned char __far *)((char __far *)&LionListX + a1) = *(unsigned char *)(a1 + -0x7f63);
            v1 = 0x7f43;
            *(unsigned char __far *)((char __far *)&LionListY + a1) = *(unsigned char *)(a1 + -0);
            *(unsigned char __far *)((char __far *)&LionListM + a1) = *(unsigned char *)(a1 + 0x7a69);
            *(unsigned char __far *)((char __far *)&LionListT + a1) = *(unsigned char *)(a1 + 0x7d4f);
            *(unsigned char __far *)((char __far *)&LionListS + a1) = *(unsigned char *)(a1 + 0x7d35);
        } while (a1 < LionIndex);
    }
}
