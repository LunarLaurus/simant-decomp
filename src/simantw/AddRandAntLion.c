// 7:4222 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddRandAntLion" is 276 bytes, declared 285
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=23 size=9 slots=14 regs_local=12 regs_eval=0 bytes=193 (patch 0005)
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern int __far LionListT;
extern int __far LionListX;
extern int __far LionListY;
extern int __far IsClear3x3();
extern int __far IsClearTile();
extern int __far SRand1();
extern void __far SetMap();

void __far AddRandAntLion(void)
{
    char v0;
    char cVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    char *pcVar7;

    iVar6 = 0;
    while (1) {
        iVar3 = SRand1(0x40);
        iVar4 = SRand1(0x41);
        iVar5 = iVar5 + SRand1(0x20);
        iVar5 = SRand1(0x21);
        iVar4 = IsClear3x3(1, iVar3, iVar5);
        if ((iVar4 == 1) || (iVar4 = IsClearTile(1, iVar3, iVar5), (iVar4 == 1) && (99 < iVar6))) {
            break;
        }
        iVar6 = iVar6 + 1;
        if (199 < iVar6) {
            return;
        }
    }
    SetMap(1, iVar3, iVar5, 0x38);
    pcVar7 = (char *)0x0;
    do {
        v0 = pcVar7[8];
        if ((iVar6 = IsClearTile(1, (cVar2 = *pcVar7) + iVar3, v0 + iVar5)) == 1) {
            SetMap(1, cVar2 + iVar3, v0 + iVar5, (unsigned char)*(pcVar7 + 0x25e8) + 0x30);
        }
        pcVar7 = 1 + pcVar7;
    } while ((int)pcVar7 < 8);
    *(unsigned char __far *)((char __far *)&LionListX + LionIndex) = (char)iVar3;
    *(unsigned char __far *)((char __far *)&LionListY + LionIndex) = (unsigned char)iVar5;
    *(unsigned char __far *)((char __far *)&LionListM + LionIndex) = 0;
    *(unsigned char __far *)((char __far *)&LionListS + LionIndex) = 0;
    *(unsigned char __far *)((char __far *)&LionListT + LionIndex) = 0;
    if (LionIndex < 9) {
        LionIndex = LionIndex + 1;
    }
}
