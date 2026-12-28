// 7:40c6 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitAntLions" is 342 bytes, declared 347
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=49 size=5 slots=12 regs_local=13 regs_eval=0 bytes=228 (patch 0005)
extern int __far AntsEatenByLions;
extern int __far InitialLions;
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

int InitAntLions(int param_1)
{
    char cVar1;
    char cVar2;
    int iVar3;
    long iVar4;
    int iVar5;
    int iVar6;
    char *pcVar7;
    int __far *local_12;
    int local_c;

    local_12 = (int __far *)&LionIndex;
    *(int __far *)&LionIndex = 0;
    *(int __far *)&AntsEatenByLions = 0;
    if (10 < param_1) {
        param_1 = 10;
    }
    local_c = param_1;
    if (param_1 < 1) {
LAB_1030_4214:
        InitialLions = param_1;
        return;
    }
    do {
        iVar6 = 0;
        while (1) {
            iVar3 = SRand1(0x40);
            iVar3 = iVar3 + (iVar4 = SRand1(0x41));
            iVar5 = iVar5 + (iVar4 = SRand1(0x20));
            iVar5 = SRand1(0x21);
            iVar4 = IsClear3x3(1, iVar3, iVar5);
            if ((iVar4 == 1) || (iVar4 = IsClearTile(1, iVar3, iVar5), (iVar4 == 1) && (99 < iVar6))) {
                break;
            }
            if (199 < ++iVar6) {
                goto LAB_1030_4209;
            }
        }
        SetMap(1, iVar3, iVar5, 0x38);
        pcVar7 = (char *)0x0;
        do {
            cVar1 = pcVar7[8];
            cVar2 = *pcVar7;
            iVar6 = IsClearTile(1, cVar2 + iVar3, cVar1 + iVar5);
            if (iVar6 == 1) {
                SetMap(1, cVar2 + iVar3, cVar1 + iVar5, (unsigned char)pcVar7[0x25e8] + 0x30);
            }
            pcVar7 += 1;
        } while ((int)pcVar7 < 8);
        *(unsigned char __far *)((char __far *)&LionListX + *local_12) = (char)iVar3;
        *(unsigned char __far *)((char __far *)&LionListM + *local_12) = 0;
        *(unsigned char __far *)((char __far *)&LionListY + *local_12) = iVar5;
        *(unsigned char __far *)((char __far *)&LionListS + *local_12) = 0;
        *(unsigned char __far *)((char __far *)&LionListT + *local_12) = 0;
        if (*local_12 < 9) {
            *local_12 = *local_12 + 1;
        }
LAB_1030_4209:
        local_c = local_c + -1;
        if (local_c == 0) {
            goto LAB_1030_4214;
        }
    } while (1);
}
