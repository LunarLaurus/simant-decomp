// 7:2dbc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimDog" is 1086 bytes, declared 946
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=354 size=140 slots=46 regs_local=19 regs_eval=2 bytes=717 (patch 0005)
extern int __far BoyIsMowing;
extern int __far BoyPx;
extern int __far BoyPy;
extern int CatOn;
extern int __far DogBarkDelay;
extern int __far DogDir;
extern int DogFrame;
extern int __far DogPx;
extern int __far DogPy;
extern int __far DogTurnCnt;
extern int DogX;
extern int DogY;
extern int __far MapMode;
extern int __far NodeNum;
extern int __far YardCycle;
extern int YardMode;
static int g_1048_c560;
extern int __far MacTickCount();
extern int __far SRand1();
extern int __far SRand2();
extern int __far SRand4();
extern void __far myBeginSound();

void __far SimDog(void)
{
    int *v1;
    char v2;
    int v3;
    unsigned v4;
    int v5;
    unsigned v6;
    int in_DX;
    int v7;
    int v8;
    int v9;
    int v10;
    int __far *l1a;
    int __far *l16;
    int __far *le;
    int __far *la;

    la = (int __far *)&DogTurnCnt;
    v1 = (int *)0x7a5a;
    *v1 = *v1 + -1;
    if (*v1 < 0) {
        if (CatOn == 0) {
            if (NodeNum < 0x26) {
                v2 = SRand1(3);
                v4 = (unsigned char)(v2 + *(char __far *)&DogDir - 1) & 3;
            } else {
                v8 = DogPy - BoyPy;
                v5 = DogPx - BoyPx;
                v3 = v5;
                if (v5 < 0) {
                    v3 = -v5;
                }
                v9 = v8;
                if (v8 < 0) {
                    v9 = -v8;
                }
                if ((v3 < 1) && (v9 < 1) && (BoyIsMowing != 0) && ((MapMode == 0) && (YardMode < 2))) {
                    v4 = MacTickCount();
                    if ((*(int *)0x9de8 <= in_DX) && ((*(int *)0x9de8 < in_DX) || (*(unsigned __far *)&DogBarkDelay < v4))) {
                        myBeginSound(0x15, 0, 0x7f);
                        v4 = SRand1(0x1e);
                        v7 = (int)v4 >> 0xf;
                        v6 = MacTickCount();
                        v10 = g_1048_c560;
                        DogBarkDelay = v6 + v4 + 0x3c;
                        *(int *)0x9de8 = v7 + ((int)v4 >> 0xf) + (unsigned)CARRY2(v6, v4) + (unsigned)(0xffc3 < (v6 + v4));
                    }
                }
                if ((1 < v3) || (1 < v9)) {
                    if (v8 < 0) {
                        v4 = 2;
                        goto LAB_1030_2f65;
                    }
                    if (1 < v8) {
                        goto LAB_1030_2e17;
                    }
                    if (v5 < 0) {
                        goto LAB_1030_2df1;
                    }
                    if (1 < v5) {
                        goto LAB_1030_2e01;
                    }
                }
LAB_1030_2f56:
                v4 = *(unsigned char __far *)&YardCycle & 3;
            }
        } else {
            le = (int __far *)&DogPx;
            if (DogPx < 5) {
LAB_1030_2df1:
                v4 = 1;
            } else if (*le < 9) {
                if (DogPy < 1) {
                    goto LAB_1030_2f56;
                }
LAB_1030_2e17:
                v4 = 0;
            } else {
LAB_1030_2e01:
                v4 = 3;
            }
        }
LAB_1030_2f65:
        *(unsigned __far *)&DogDir = v4;
        *la = 4;
    }
    l16 = (int __far *)&DogDir;
    if ((DogDir == 1) && (v3 = SRand1(10), v3 == 0)) {
        v3 = SRand2();
        *l16 = v3 + 4;
        *la = 6;
    }
    if (*l16 < 4) {
        v2 = *(char *)((*(unsigned char __far *)&YardCycle & 3) + 0x2376);
        v4 = (unsigned)*(char *)(*l16 + 0x237a);
    } else {
        v2 = *(char *)(*l16 + 0x237a);
        v4 = *(unsigned char __far *)&YardCycle & 1;
    }
    DogFrame = (int)v2 + v4;
    v3 = *l16;
    DogY = DogY + *(char *)(v3 + 0x2370);
    v5 = (DogY + -0x26) / 10;
    l1a = (int __far *)&DogPy;
    DogPy = v5;
    DogX = DogX + *(char *)(v3 + 0x236a);
    v3 = DogY + DogX + -200;
    v8 = v3 % 0x1c;
    le = (int __far *)&DogPx;
    DogPx = v3 / 0x1c;
    if (v5 < 0) {
        *l1a = 0;
    }
    if (0xf < *l1a) {
        *l1a = 0xf;
    }
    if (*le < 0) {
        *le = 0;
    }
    if (0xb < *le) {
        *le = 0xb;
    }
    if (*l1a < 1) {
        *l16 = 2;
    } else if (0xe < *l1a) {
        *l16 = 0;
    }
    if (*le < 0xb) {
        if (*le < 4) {
            *l16 = 1;
        }
    } else {
        *l16 = 3;
    }
    if (DogFrame < 100) {
        return;
    }
    if (0x67 < DogFrame) {
        return;
    }
    v3 = SRand1(6);
    if (v3 != 0) {
        return;
    }
    v3 = SRand4();
    if (MapMode != 0) {
        return;
    }
    if (1 < YardMode) {
        return;
    }
    v4 = MacTickCount();
    if (v8 < *(int *)0x9de8) {
        return;
    }
    if ((v8 <= *(int *)0x9de8) && (v4 <= *(unsigned __far *)&DogBarkDelay)) {
        return;
    }
    switch (v3) {
    case 0:
LAB_1030_3120:
        v10 = 0x17;
        break;
    case 1:
        v10 = 0x15;
        break;
    default:
        if (v3 == 2) {
            goto LAB_1030_3120;
        }
        if (v3 != 3) {
            goto LAB_1030_313e;
        }
        v10 = 0x16;
        break;
    }
    myBeginSound(v10, 0, 5);
LAB_1030_313e:
    v4 = SRand1(0x1e);
    v3 = (int)v4 >> 0xf;
    v6 = MacTickCount();
    v10 = g_1048_c560;
    DogBarkDelay = v4 + v6 + 0x3c;
    *(int *)0x9de8 = ((int)v4 >> 0xf) + v3 + (unsigned)CARRY2(v4, v6) + (unsigned)(0xffc3 < (v4 + v6));
}
