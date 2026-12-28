// 7:0c30 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetNestDir" is 526 bytes, declared 547
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=215 size=21 slots=35 regs_local=30 regs_eval=1 bytes=449 (patch 0005)
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
static int g_1048_c4e6;
extern int __far GetDir();
extern int __far SRand1();
extern int __far SRand2();
extern int __far SRand4();
extern int __far SRand8();

unsigned __far GetNestDir(int a1, int a2, int a3, int a4)
{
    int copy_a4 = a4;
    unsigned char v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    char v6;
    unsigned v7;
    char *v8;
    unsigned v9;
    int v10;
    char le;
    char *lc;
    char l6;

    v3 = a1 >> 1;
    v4 = a2 >> 1;
    copy_a4 = copy_a4 >> 7;
    if (a1 == 0) {
        if (a2 == 0) {
            v10 = 3;
LAB_1030_0c5d:
            v5 = SRand1(v10);
            v5 = v5 + 3;
        } else {
            if (a2 == 0x3f) {
                v10 = 3;
            } else {
                v10 = 5;
            }
            v5 = SRand1(v10);
            v5 = v5 + 1;
        }
    } else if (a2 == 0) {
        if (a1 != 0x7f) {
            v10 = 5;
            goto LAB_1030_0c5d;
        }
        v10 = 3;
LAB_1030_0c8d:
        v5 = SRand1(v10);
        v5 = v5 + 5;
    } else {
        if (a1 == 0x7f) {
            if (a2 != 0x3f) {
                v10 = 5;
                goto LAB_1030_0c8d;
            }
            v10 = 3;
        } else {
            if (a2 != 0x3f) {
                v5 = 0;
                goto LAB_1030_0cc8;
            }
            v10 = 5;
        }
        v5 = SRand1(v10);
        v5 = v5 + 7;
    }
LAB_1030_0cc8:
    if (v5 != 0) {
        l6 = (char)v5;
        return (unsigned char)(l6 - 1) & 7;
    }
    if (copy_a4 == 0) {
        v6 = *(char *)(v3 * 0x20 + v4 + 0x62d2);
    } else {
        v6 = *(char *)(v3 * 0x20 + v4 + 0x72d2);
    }
    if (v6 == '\0') {
        if (copy_a4 == 0) {
            v3 = GetDir(a1, a2, *(int __far *)&LastNewHoleB, *(int *)0x835c);
            if ((v3 != 0) && (v4 = SRand4(), v4 != 0)) {
                v10 = *(int *)&g_1048_c4e6;
                v3 = a3 * 8 + v3;
                goto LAB_1030_0e2f;
            }
        } else {
            v3 = GetDir(a1, a2, *(int __far *)&LastNewHoleR, *(int *)0x8360);
            if ((v3 != 0) && (v4 = SRand4(), v4 != 0)) {
                v10 = *(int *)&g_1048_c4e6;
                v3 = a3 * 8 + v3;
LAB_1030_0e2f:
                v6 = *(char *)(v3 + 0x23);
                goto LAB_1030_0e4e;
            }
        }
        v3 = SRand8();
        lc = (char *)(v3 + a3 * 8);
        v10 = *(int *)&g_1048_c4e6;
    } else {
        v1 = 0;
        lc = (char *)0x0;
        v8 = (char *)0x0;
        do {
            v9 = (*v8 + v3) & 0x3f;
            le = (char)v4;
            v7 = (unsigned char)(v8[8] + le) & 0x1f;
            if (copy_a4 == 0) {
                v2 = *(unsigned char *)(v9 * 0x20 + v7 + 0x62d2);
            } else {
                v2 = *(unsigned char *)(v9 * 0x20 + v7 + 0x72d2);
            }
            if (v1 < v2) {
                lc = v8;
                v1 = v2;
            }
            v8 = v8 + 1;
        } while ((int)v8 < 8);
        v3 = SRand2();
        if (v3 != 0) {
            a3 = (int)lc[a3 * 8 + 0x24];
        }
        v10 = *(int *)&g_1048_c4e6;
        lc = lc + a3 * 8;
    }
    v6 = lc[0x24];
LAB_1030_0e4e:
    return (int)v6;
}
