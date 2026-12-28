// 6:690a OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestingR" is 538 bytes, declared 557
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=60 size=19 slots=20 regs_local=0 regs_eval=0 bytes=380 (patch 0005)
extern int __far EatCountR;
extern int __far FoodR;
extern int HealthR;
extern unsigned char LifeR[][64];
extern unsigned char MapR[][64];
extern unsigned char __far RlistM[];
extern unsigned char __far RlistS[];
extern unsigned char __far RlistT[];
extern int RpopT;
extern int __far Tindex;
static int DAT_1048_c386;
static int DAT_1048_c3a4;
static int DAT_1048_aca4;
extern int __far FindInRList(int x, int y, int t);
extern int __far GetEnterDirR(int x, int y, int from);
extern int __far GetNewModeR(int caste);
extern void __far PlaceEggR(int x, int y, int type);
extern int __far SRand1(int range);
extern int __far SRand4(void);
extern int __far SRand8(void);
extern int __far TryMoveDirR(int x, int y, int dir);

void DoNestingR(int param_1, int param_2, unsigned char param_3, int param_4)
{
    int copy_param_4 = param_4;
    char *pcVar1;
    unsigned char uVar3;
    unsigned int bVar2;
    int iVar4;
    int iVar5;
    int uVar6;
    unsigned local_4;

    local_4 = param_3 & 7;
    if (copy_param_4 == 1) {
        uVar6 = DAT_1048_c386;
        iVar5 = SRand4();
        if ((iVar5 == 0) && (iVar5 = param_1 * 0x40 + param_2, (unsigned char)((unsigned char *)MapR)[iVar5] < 0x10)) {
            pcVar1 = (char *)((iVar4 = Tindex) + 0x46e6);
            *((unsigned char *)LifeR + iVar5) = *(unsigned char __far *)((char __far *)&RlistT + iVar4);
            *pcVar1 += '\b';
            PlaceEggR(param_1, param_2, 0x82);
            *(unsigned char __far *)((char __far *)&RlistS + Tindex) = 0;
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = uVar3 = GetNewModeR(1);
            return;
        }
        if (((iVar5 = SRand4()) != 0) && (local_4 = GetEnterDirR(param_1, param_2, local_4), -1 < (int)local_4)) {
            goto LAB_1028_6b0e;
        }
    } else {
        if (copy_param_4 != 2) {
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = uVar3;
            goto LAB_1028_6b0e;
        }
        iVar5 = SRand4();
        if (iVar5 == 0) {
            iVar5 = param_1 * 0x40 + param_2;
            if (((bVar2 = ((unsigned char *)LifeR)[param_1 * 0x40 + param_2]) == 0) || (7 < (bVar2 & 0x7f))) {
                if (HealthR < SRand1(100)) {
                    bVar2 = ((unsigned char *)MapR)[iVar5];
                    if ((0xf < bVar2) && (0 < 0x14)) {
                        if (bVar2 == 0x10) {
                            uVar3 = SRand8();
                            ((unsigned char *)MapR)[iVar5] = uVar3;
                        }
                        if (0 < FoodR) {
                            FoodR = FoodR + -1;
                        }
                        uVar6 = DAT_1048_c3a4;
                        EatCountR = EatCountR + 5;
                        if ((((RpopT + DAT_1048_aca4) >> 4) < EatCountR) && (*(int __far *)&EatCountR = 0, HealthR < 100)) {
                            HealthR = HealthR + 1;
                        }
                    }
                } else {
                    uVar3 = GetNewModeR(2);
                    *(unsigned char __far *)((char __far *)&RlistM + Tindex) = uVar3;
                }
            } else if (-1 < (iVar5 = FindInRList(param_1, param_2, bVar2))) {
                *(unsigned char __far *)((char __far *)&RlistT + iVar5) = 0;
                *(char __far *)((char __far *)&RlistT + Tindex) = *(char __far *)((char __far *)&RlistT + Tindex) + -8;
                return;
            }
        }
        iVar5 = SRand4();
        if (iVar5 != 0) {
            iVar5 = TryMoveDirR(param_1, param_2, local_4);
            if (iVar5 == 0) {
                uVar6 = SRand8();
                TryMoveDirR(param_1, param_2, uVar6);
            }
            return;
        }
    }
    local_4 = SRand8();
LAB_1028_6b0e:
    iVar5 = TryMoveDirR(param_1, param_2, local_4);
    if (iVar5 == 0) {
        TryMoveDirR(param_1, param_2, SRand8());
    }
}
