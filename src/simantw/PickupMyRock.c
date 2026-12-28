// 5:85ee OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_PickupMyRock" is 742 bytes, declared 692
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=246 size=50 slots=64 regs_local=33 regs_eval=1 bytes=586 (patch 0005)
extern int __far HoleMapB;
extern int __far HoleMapR;
extern unsigned char MapA[];
extern unsigned char MapB[];
extern unsigned char MapR[];
extern int MeType;
extern int __far TERRAINset;
extern int __far SRand1();
extern int __far SRand16();
extern int __far SRand8();
extern void __far ZapEuMapAt();
extern void __far myBeginSound();

int __far PickupMyRock(int a1, unsigned a2, int a3)
{
    int v1;
    char v2;
    unsigned char v3;
    unsigned char v4;
    unsigned v6;
    int v7;
    int v8;
    int l6;
    unsigned v5;

    if ((MeType != 0x10) && (MeType != 0x30)) {
        return 0;
    }
    l6 = 0;
    if (a1 < 2) {
        if ((int)a2 < 0) {
            goto LAB_1020_863b;
        }
        v8 = SBORROW2(a2, 0x7f);
        v1 = a2 - 0x7f;
        v7 = a2 == 0x7f;
LAB_1020_8627:
        if ((!v7 && (v8 == (v1 < 0))) || (a3 < 0) || (0x3f < a3)) {
            goto LAB_1020_863b;
        }
        v7 = 1;
    } else {
        if (-1 < (int)a2) {
            v8 = SBORROW2(a2, 0x3f);
            v1 = a2 - 0x3f;
            v7 = v1 == 0;
            goto LAB_1020_8627;
        }
LAB_1020_863b:
        v7 = 0;
    }
    if (v7 && (-1 < a1)) {
        if (a1 < 2) {
            v4 = ((unsigned char *)MapA)[a2 * 0x40 + a3];
        } else if (a1 == 2) {
            v4 = ((unsigned char *)MapB)[a2 * 0x40 + a3];
        } else {
            if (a1 != 3) {
                goto LAB_1020_8640;
            }
            v4 = ((unsigned char *)MapR)[a2 * 0x40 + a3];
        }
        v5 = (unsigned)v4;
    } else {
LAB_1020_8640:
        v5 = 0xffff;
    }
    if (a1 < 2) {
        if (a1 < 2) {
            if ((a1 == 1) && ((0x50 < (int)v5) && ((int)v5 < 0x54))) {
                goto LAB_1020_86ad;
            }
LAB_1020_86bc:
            v7 = 0;
        } else {
            if (((int)v5 < 0x30) || (0x31 < (int)v5)) {
                goto LAB_1020_86bc;
            }
LAB_1020_86ad:
            v7 = 1;
        }
        if (!v7) {
            goto LAB_1020_8878;
        }
        if ((int)a2 < 0x40) {
            l6 = 0;
            if (*(unsigned char __far *)((char __far *)&HoleMapB + a3) == a2) {
                ((unsigned char *)MapB)[a3 * 0x40] = 0x18;
LAB_1020_8705:
                l6 = 1;
            }
        } else {
            l6 = 0;
            if (*(unsigned char __far *)((char __far *)&HoleMapR + a3) == a2) {
                ((unsigned char *)MapR)[a3 * 0x40] = 0x18;
                goto LAB_1020_8705;
            }
        }
        if (l6 != 0) {
            if (TERRAINset == 0) {
                ((unsigned char *)MapA)[a2 * 0x40 + a3] = 0x50;
            } else {
                v2 = SRand1(7);
                ((unsigned char *)MapA)[a2 * 0x40 + a3] = v2 + 'Y';
            }
            goto LAB_1020_8878;
        }
        if (TERRAINset == 0) {
            v3 = SRand16();
            ((unsigned char *)MapA)[a2 * 0x40 + a3] = v3;
        } else {
            ((unsigned char *)MapA)[a2 * 0x40 + a3] = 0;
        }
    } else if (v5 == 0x30) {
        v3 = SRand8();
        if (a1 < 2) {
            if ((-1 < (int)a2) && ((int)a2 < 0x80) && ((-1 < a3) && (a3 < 0x40))) {
                goto LAB_1020_879d;
            }
LAB_1020_87ba:
            v7 = 0;
        } else {
            if (((int)a2 < 0) || (0x3f < (int)a2) || (a3 < 0) || (0x3f < a3)) {
                goto LAB_1020_87ba;
            }
LAB_1020_879d:
            v7 = 1;
        }
        if (v7) {
            if (-1 < a1) {
                if (a1 < 2) {
                    ((unsigned char *)MapA)[a3 + a2 * 0x40] = v3;
                } else {
                    switch (a1) {
                    case 2:
                        ((unsigned char *)MapB)[a3 + a2 * 0x40] = v3;
                        break;
                    case 3:
                        ((unsigned char *)MapR)[a3 + a2 * 0x40] = v3;
                        break;
                    }
                }
            }
            ZapEuMapAt(a1, a2, a3);
        }
    } else {
        if (v5 != 0x31) {
            goto LAB_1020_8878;
        }
        if (a1 == 2) {
            ((unsigned char *)MapB)[a2 * 0x40 + a3] = 0x18;
            v5 = (unsigned)*(unsigned char __far *)((char __far *)&HoleMapB + a2) << 6;
            v6 = a2;
        } else {
            ((unsigned char *)MapR)[a2 * 0x40 + a3] = 0x18;
            v6 = (*(unsigned __far *)((char __far *)&HoleMapR + a2) & 0xff) << 6;
            v5 = a2;
        }
        ((unsigned char *)MapA)[v5 + v6] = 0x50;
    }
    l6 = 1;
LAB_1020_8878:
    if (l6 != 0) {
        if (MeType == 0x10) {
            MeType = 0x28;
        } else {
            MeType = 0x48;
        }
        myBeginSound(0x1e, 0, 0x7e);
    }
    return l6;
}
