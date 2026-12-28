// 6:690a OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoNestingR" is 546 bytes, declared 557
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=92 size=11 slots=29 regs_local=9 regs_eval=2 bytes=382 (patch 0005)
extern int __far EatCountR;
extern int __far FoodR;
extern int HealthR;
extern unsigned char LifeR[];
extern unsigned char MapR[];
extern int __far RlistM;
extern int __far RlistS;
extern int __far RlistT;
extern int RpopT;
extern int __far Tindex;
static int g_1048_c386;
static int g_1048_c3a4;
static int g_1048_aca4;
extern int __far FindInRList();
extern int __far GetEnterDirR();
extern int __far GetNewModeR();
extern void __far PlaceEggR();
extern int __far SRand1();
extern int __far SRand4();
extern int __far SRand8();
extern int __far TryMoveDirR();

void __far DoNestingR(int a1, int a2, unsigned char a3, int a4)
{
    char *v1;
    unsigned char v2;
    unsigned char v3;
    int v4;
    int v5;
    int v6;
    unsigned l4;

    l4 = a3 & 7;
    if (a4 == 1) {
        v5 = SRand4();
        v6 = g_1048_c386;
        if ((v5 == 0) && (v5 = a1 * 0x40 + a2, (unsigned char)((unsigned char *)MapR)[v5] < 0x10)) {
            v4 = Tindex;
            v1 = (char *)(v4 + 0x46e6);
            *v1 = *v1 + '\b';
            ((unsigned char *)LifeR)[v5] = *(unsigned char __far *)((char __far *)&RlistT + v4);
            PlaceEggR(a1, a2, 0x82);
            *(unsigned char __far *)((char __far *)&RlistS + Tindex) = 0;
            v3 = GetNewModeR(1);
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v3;
            return;
        }
        v5 = SRand4();
        if ((v5 != 0) && (l4 = GetEnterDirR(a1, a2, l4), -1 < (int)l4)) {
            goto LAB_1028_6b0e;
        }
    } else {
        if (a4 != 2) {
            v3 = GetNewModeR(a4);
            *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v3;
            goto LAB_1028_6b0e;
        }
        v5 = SRand4();
        if (v5 == 0) {
            v5 = a1 * 0x40 + a2;
            v2 = ((unsigned char *)LifeR)[v5];
            if ((v2 == 0) || (7 < (v2 & 0x7f))) {
                v4 = SRand1(100);
                if (HealthR < v4) {
                    v2 = ((unsigned char *)MapR)[v5];
                    if ((0xf < v2) && (v2 < 0x14)) {
                        if (v2 == 0x10) {
                            v3 = SRand8();
                            ((unsigned char *)MapR)[v5] = v3;
                        } else {
                            ((unsigned char *)MapR)[v5] = ((unsigned char *)MapR)[v5] + -1;
                        }
                        if (0 < FoodR) {
                            FoodR = FoodR + -1;
                        }
                        v6 = g_1048_c3a4;
                        v5 = RpopT + g_1048_aca4;
                        EatCountR = EatCountR + 5;
                        if (((v5 >> 4) < EatCountR) && (*(int __far *)&EatCountR = 0, HealthR < 100)) {
                            HealthR = HealthR + 1;
                        }
                    }
                } else {
                    v3 = GetNewModeR(2);
                    *(unsigned char __far *)((char __far *)&RlistM + Tindex) = v3;
                }
            } else {
                v5 = FindInRList(a1, a2, v2);
                if (-1 < v5) {
                    *(unsigned char __far *)((char __far *)&RlistT + v5) = 0;
                    *(char __far *)((char __far *)&RlistT + Tindex) = *(char __far *)((char __far *)&RlistT + Tindex) + -8;
                    return;
                }
            }
        }
        v5 = SRand4();
        if (v5 != 0) {
            goto LAB_1028_6b0e;
        }
    }
    l4 = SRand8();
LAB_1028_6b0e:
    v5 = TryMoveDirR(a1, a2, l4);
    if (v5 == 0) {
        v6 = SRand8();
        TryMoveDirR(a1, a2, v6);
    }
    return;
}
