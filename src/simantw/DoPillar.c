// 7:4cdc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoPillar" is 1570 bytes, declared 1576
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=402 size=6 slots=102 regs_local=62 regs_eval=7 bytes=1144 (patch 0005)
extern unsigned char LifeA[];
extern unsigned char MapA[];
extern int __far PillDir;
extern int __far PillarSeg;
extern int __far PillarState;
extern int __far PillarX;
extern int __far PillarY;
extern int __far TERRAINset;
static int g_1048_c59e;
static int g_1048_c5a2;
extern void __far DoSow();
extern int __far IsValidA();
extern void __far MakeAPill();
extern void __far MakePillFood();

void __far DoPillar(void)
{
    unsigned char v1;
    int v2;
    int v3;
    char v4;
    int v5;
    int v6;
    int __far *l1c;
    int __far *l18;
    int __far *l14;
    unsigned char __far *l10;
    int __far *lc;
    int l8;
    int l6;
    unsigned l4;

    if (TERRAINset == 1) {
        return;
    }
    DoSow();
    lc = (int __far *)&PillarState;
    if (PillarState == 0) {
        MakeAPill();
        *lc = 1;
        *(int __far *)&PillarSeg = 4;
        return;
    }
    l10 = (unsigned char __far *)&PillDir;
    v6 = PillDir;
    switch (v6) {
    case 0:
        v5 = PillarY + -1;
        v6 = PillarX;
        v3 = IsValidA(v6, v5);
        if (v3 != 0) {
            goto LAB_1030_4dbf;
        }
LAB_1030_4d6d:
        l4 = 0;
        break;
    case 1:
        v5 = PillarY;
        v6 = PillarX + 1;
LAB_1030_4db2:
        v3 = IsValidA(v6, v5);
        if (v3 == 0) {
            goto LAB_1030_4d6d;
        }
LAB_1030_4dbf:
        l4 = (unsigned)(unsigned char)((unsigned char *)LifeA)[v6 * 0x40 + v5];
        break;
    default:
        if (v6 == 2) {
            v5 = PillarY + 1;
            v6 = PillarX;
            goto LAB_1030_4db2;
        }
        if (v6 == 3) {
            v5 = PillarY;
            v6 = PillarX + -1;
            goto LAB_1030_4db2;
        }
        break;
    }
    v2 = g_1048_c59e;
    if (l4 != 0) {
        l8 = 0;
        l14 = (int __far *)&PillarX;
        v6 = PillarX + -1;
        if (v6 < (PillarX + 2)) {
            l8 = 0;
            l6 = v6 * 0x40;
            do {
                v5 = PillarY + -1;
                if (v5 < (PillarY + 2)) {
                    do {
                        v3 = IsValidA(v6, v5);
                        if (v3 == 0) {
                            v4 = '\0';
                        } else {
                            v4 = ((unsigned char *)LifeA)[l6 + v5];
                        }
                        if (v4 != '\0') {
                            l8 = l8 + 1;
                        }
                        v5 = v5 + 1;
                    } while (v5 < (PillarY + 2));
                }
                l6 = l6 + 0x40;
                v6 = v6 + 1;
            } while (v6 < (*l14 + 2));
        }
        if (l8 < 6) {
            return;
        }
        *lc = 0;
        MakePillFood();
        return;
    }
    l1c = (int __far *)&PillarSeg;
    PillarSeg = PillarSeg + -1;
    if (PillarSeg == 4) {
        v6 = *(int *)l10;
        switch (v6) {
        case 0:
            v6 = *l1c + PillarY + 1;
LAB_1030_4ed4:
            v5 = PillarX;
            break;
        case 1:
            v6 = PillarY;
            v5 = PillarX - PillarSeg + -1;
            break;
        default:
            if (v6 == 2) {
                v6 = PillarY - PillarSeg + -1;
                goto LAB_1030_4ed4;
            }
            if (v6 != 3) {
                goto LAB_1030_503c;
            }
            v6 = PillarY;
            v5 = *l1c + PillarX + 1;
            break;
        }
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            if ((*l10 & 1) == 0) {
                ((unsigned char *)MapA)[v6 + v5 * 0x40] = *(unsigned char *)(v6 % 6 * 2 + 0x7c0e);
            } else {
                ((unsigned char *)MapA)[v5 * 0x40 + v6] = *(unsigned char *)(v5 % 6 * 2 + 0x7c0e);
            }
        }
    } else {
        v6 = *(int *)l10;
        switch (v6) {
        case 0:
            v6 = *l1c + PillarY + 1;
LAB_1030_4fb4:
            v5 = PillarX;
            v3 = IsValidA(v5, v6);
            if (v3 == 1) {
                ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6d;
            }
            break;
        case 1:
            v6 = PillarY;
            v5 = PillarX - PillarSeg + -1;
LAB_1030_5026:
            v3 = IsValidA(v5, v6);
            if (v3 == 1) {
                ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x69;
            }
            break;
        default:
            if (v6 == 2) {
                v6 = PillarY - PillarSeg + -1;
                goto LAB_1030_4fb4;
            }
            if (v6 == 3) {
                v6 = PillarY;
                v5 = *l1c + PillarX + 1;
                goto LAB_1030_5026;
            }
            break;
        }
    }
LAB_1030_503c:
    v6 = *(int *)l10;
    switch (v6) {
    case 0:
        v6 = *l1c + PillarY;
LAB_1030_5061:
        v5 = PillarX;
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6e;
        }
        break;
    case 1:
        v6 = PillarY;
        v5 = PillarX - PillarSeg;
LAB_1030_50cf:
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6a;
        }
        break;
    default:
        if (v6 == 2) {
            v6 = PillarY - PillarSeg;
            goto LAB_1030_5061;
        }
        if (v6 == 3) {
            v6 = PillarY;
            v5 = *l1c + PillarX;
            goto LAB_1030_50cf;
        }
        break;
    }
    if (*l1c != 0) {
        return;
    }
    v6 = *(int *)l10;
    switch (v6) {
    case 0:
        PillarY = PillarY + -1;
        break;
    case 1:
        PillarX = PillarX + 1;
        break;
    case 2:
        PillarY = PillarY + 1;
        break;
    case 3:
        PillarX = PillarX + -1;
        break;
    }
    l14 = (int __far *)&PillarX;
    if ((PillarX < -6) || (0x86 < PillarX) || (l18 = (int __far *)(((long)g_1048_c5a2 << 16) | (unsigned)(int *)0x8a8e), PillarY < -6) || (0x45 < PillarY)) {
        *lc = 0;
        return;
    }
    v5 = PillarY;
    v6 = *l14;
    v3 = IsValidA(v6, v5);
    if (v3 == 1) {
        if ((*l10 & 1) == 0) {
            v1 = ((unsigned char *)MapA)[v6 * 0x40 + v5];
        } else {
            v1 = ((unsigned char *)MapA)[v6 * 0x40 + v5];
            v5 = v6;
        }
        *(unsigned *)(v5 % 6 * 2 + 0x7c0e) = (unsigned)v1;
    }
    v6 = *(int *)l10;
    if (v6 == 0) {
        v6 = *l18;
        v5 = *l14;
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6c;
        }
        v6 = *l18 + 1;
LAB_1030_521e:
        v5 = *l14;
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6d;
        }
    } else {
        if (v6 == 1) {
            v6 = *l18;
            v5 = *l14;
            v3 = IsValidA(v5, v6);
            if (v3 == 1) {
                ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6b;
            }
            v6 = *l18;
            v5 = *l14 + -1;
        } else {
            if (v6 == 2) {
                v6 = *l18;
                v5 = *l14;
                v3 = IsValidA(v5, v6);
                if (v3 == 1) {
                    ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x6f;
                }
                v6 = *l18 + -1;
                goto LAB_1030_521e;
            }
            if (v6 != 3) {
                goto LAB_1030_52eb;
            }
            v6 = *l18;
            v5 = *l14;
            v3 = IsValidA(v5, v6);
            if (v3 == 1) {
                ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x68;
            }
            v6 = *l18;
            v5 = *l14 + 1;
        }
        v3 = IsValidA(v5, v6);
        if (v3 == 1) {
            ((unsigned char *)MapA)[v5 * 0x40 + v6] = 0x69;
        }
    }
LAB_1030_52eb:
    *l1c = 5;
}
