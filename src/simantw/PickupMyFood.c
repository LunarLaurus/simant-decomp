// 5:8f4c OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_PickupMyFood" is 684 bytes, declared 672
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=169 size=12 slots=14 regs_local=8 regs_eval=14 bytes=548 (patch 0005)
extern int __far FoodB;
extern int __far FoodR;
extern int __far LastNewHoleB;
extern unsigned char MapA[];
extern unsigned char MapB[];
extern unsigned char MapR[];
extern int __far MeDis;
extern int __far MeFoodInType;
extern int __far MePrevDis;
extern int MeScent;
extern int MeType;
extern int __far MeWantFood;
extern int __far GetDis();
extern int __far IsItFood();
extern int __far IsValidLocation();
extern void __far JamScentBT();
extern void __far PickupFoodA();
extern int __far SRand8();
extern void __far ZapEuMapAt();
extern void __far myBeginSound();

int __far PickupMyFood(int a1, int a2, int a3)
{
    int v1;
    int v2;
    char v3;
    int v4;
    unsigned char v5;
    unsigned v6;

    v6 = 0xffff;
    v4 = IsValidLocation(a1, a2, a3);
    if ((v4 == 1) && (-1 < a1)) {
        if (a1 < 2) {
            v6 = *(unsigned *)((unsigned char *)MapA + a3 + a2 * 0x40);
        } else if (a1 == 2) {
            v6 = *(unsigned *)((unsigned char *)MapB + a3 + a2 * 0x40);
        } else {
            if (a1 != 3) {
                goto LAB_1020_8faf;
            }
            v6 = *(unsigned *)((unsigned char *)MapR + a3 + a2 * 0x40);
        }
        v6 = v6 & 0xff;
    }
LAB_1020_8faf:
    if ((int)v6 < 0) {
LAB_1020_8fb5:
        v4 = 0;
    } else if (a1 < 2) {
        v4 = IsItFood(v6);
    } else {
        if (((int)v6 < 0x10) || (0x13 < (int)v6)) {
            goto LAB_1020_8fb5;
        }
        v4 = 1;
    }
    if (v4 == 0) {
        return 0;
    }
    if (MeWantFood == 0) {
        if ((MeType != 0x10) && (MeType != 0x30)) {
            return 0;
        }
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (a1 < 2) {
        PickupFoodA(a2, a3);
        if (!v1) {
            MeScent = 200;
            v4 = GetDis(a2, a3, *(int __far *)&LastNewHoleB, *(int *)0x835c);
            MeDis = v4;
            MePrevDis = v4 + 1;
            JamScentBT(a2, a3, MeScent);
        }
        goto LAB_1020_91bc;
    }
    v6 = 0xffff;
    if (a1 < 2) {
        if ((a2 < 0) || (0x7f < a2) || ((a3 < 0) || (0x3f < a3))) {
            goto LAB_1020_90ac;
        }
LAB_1020_908f:
        v2 = 1;
    } else {
        if ((-1 < a2) && (a2 < 0x40) && (-1 < a3) && (a3 < 0x40)) {
            goto LAB_1020_908f;
        }
LAB_1020_90ac:
        v2 = 0;
    }
    if (v2 && (-1 < a1)) {
        if (a1 < 2) {
            v5 = ((unsigned char *)MapA)[a2 * 0x40 + a3];
        } else if (a1 == 2) {
            v5 = ((unsigned char *)MapB)[a2 * 0x40 + a3];
        } else {
            if (a1 != 3) {
                goto LAB_1020_90f3;
            }
            v5 = ((unsigned char *)MapR)[a2 * 0x40 + a3];
        }
        v6 = (unsigned)v5;
    }
LAB_1020_90f3:
    if (v6 == 0x10) {
        v3 = SRand8();
    } else {
        v3 = (char)v6 + -1;
    }
    if (a1 < 2) {
        if ((a2 < 0) || (0x7f < a2) || ((a3 < 0) || (0x3f < a3))) {
            goto LAB_1020_9140;
        }
LAB_1020_9122:
        v2 = 1;
    } else {
        if ((-1 < a2) && (a2 < 0x40) && (-1 < a3) && (a3 < 0x40)) {
            goto LAB_1020_9122;
        }
LAB_1020_9140:
        v2 = 0;
    }
    if (v2) {
        if (-1 < a1) {
            if (a1 < 2) {
                ((unsigned char *)MapA)[a2 * 0x40 + a3] = v3;
            } else if (a1 == 2) {
                ((unsigned char *)MapB)[a2 * 0x40 + a3] = v3;
            } else if (a1 == 3) {
                ((unsigned char *)MapR)[a2 * 0x40 + a3] = v3;
            }
        }
        ZapEuMapAt(a1, a2, a3);
    }
    if (a1 == 2) {
        if (0 < FoodB) {
            FoodB = FoodB + -1;
        }
    } else if (0 < FoodR) {
        FoodR = FoodR + -1;
    }
LAB_1020_91bc:
    if (v1) {
        MeFoodInType = 0;
    } else {
        myBeginSound(0x1d, 0, 0x7e);
        MeType = MeType + 8;
    }
    return 1;
}
