// 7:4340 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddAntLion" is 176 bytes, declared 186
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=9 size=10 slots=4 regs_local=0 regs_eval=0 bytes=116 (patch 0005)
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern unsigned char __far LionListT[10];
extern unsigned char __far LionListX[10];
extern unsigned char __far LionListY[10];
extern int __far IsClearTile(int plane, int x, int y);
extern void __far SetMap(int plane, int x, int y, int tile);

int AddAntLion(int param_1, int param_2)
{
    char *v2;
    int __far v0;
    char cVar2;
    char v1;

    SetMap(1, param_1, param_2, 0x38);
    v2 = (char *)0x0;
    do {
        if ((v0 = IsClearTile(1, (cVar2 = *v2) + param_1, (v1 = (char)v2[8]) + param_2)) == 1) {
            SetMap(1, cVar2 + param_1, v1 + param_2, (unsigned char)*(v2 + 0x25e8) + 0x30);
        }
        v2 += 1;
    } while ((int)v2 < 8);
    *(unsigned char __far *)((char __far *)&LionListX + LionIndex) = (short)param_1;
    *(unsigned char __far *)((char __far *)&LionListY + LionIndex) = (char)param_2;
    *(unsigned char __far *)(LionIndex + (char __far *)&LionListS) = 0;
    *(unsigned char __far *)((char __far *)&LionListT + LionIndex) = 0;
    *(unsigned char __far *)((char __far *)&LionListM + LionIndex) = 0;
    if (LionIndex < 9) {
        LionIndex++;
    }
    return 1;
}
