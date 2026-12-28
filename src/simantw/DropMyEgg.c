// 5:8188 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropMyEgg" is 1078 bytes, declared 1126
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=352 size=48 slots=61 regs_local=26 regs_eval=11 bytes=893 (patch 0005)
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int MePlane, MeLocX, MeLocY, MeType, MeDir;
extern int __far MeEggCarried;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int MePlane;
extern int MeType;
extern void __far AddAntToAList(int x, int y, int type, int mode, int s);
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern int __far IsClearTile(int plane, int x, int y);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far myBeginSound(int sound, int a, int volume);

int __far DropMyEgg(int a1, int a2, int a3, int a4, int a5)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    unsigned char v6;
    unsigned v7;
    char *v8;
    char *le;
    int lc;
    int la;
    int l8;
    char l6;
    int l4;

    if (MeType != 8) {
        return 0;
    }
    la = 0;
    v5 = GetDir(a2, a3, a4, a5);
    v8 = MeDir;
    if (0 < v5) {
        v8 = (char *)(v5 + -1);
    }
    l4 = 0;
    do {
        if (7 < l4) {
            break;
        }
        l6 = (char)v8;
        le = (char *)((unsigned char)(*(char *)(l4 + 0x6c) + l6) & 7);
        lc = *le + a2;
        l8 = le[8] + a3;
        if (a1 < 2) {
            if ((-1 < lc) && (lc < 0x80) && ((-1 < l8) && (l8 < 0x40))) {
                goto LAB_1020_8224;
            }
LAB_1020_823c:
            v2 = 0;
        } else {
            if ((lc < 0) || (0x3f < lc) || (l8 < 0) || (0x3f < l8)) {
                goto LAB_1020_823c;
            }
LAB_1020_8224:
            v2 = 1;
        }
        if (v2) {
            v7 = 0xffff;
            if (a1 < 2) {
                if ((-1 < lc) && (lc < 0x80) && (-1 < l8) && (l8 < 0x40)) {
                    goto LAB_1020_8260;
                }
LAB_1020_8278:
                v2 = 0;
            } else {
                if ((lc < 0) || (0x3f < lc) || ((l8 < 0) || (0x3f < l8))) {
                    goto LAB_1020_8278;
                }
LAB_1020_8260:
                v2 = 1;
            }
            if (v2) {
                if (-1 < a1) {
                    if (a1 < 2) {
                        v6 = ((unsigned char *)LifeA)[lc * 0x40 + l8];
                    } else if (a1 == 2) {
                        v6 = ((unsigned char *)LifeB)[lc * 0x40 + l8];
                    } else {
                        if (a1 != 3) {
                            goto LAB_1020_82b5;
                        }
                        v6 = ((unsigned char *)LifeR)[lc * 0x40 + l8];
                    }
                    v7 = (unsigned)v6;
                }
LAB_1020_82b5:
                if (v7 == 0) {
                    v7 = 0xffff;
                }
            }
            if ((int)v7 < 0) {
                v5 = IsClearTile(a1, lc, l8);
                if (v5 == 0) {
                    v7 = 0xffff;
                    if (a1 < 2) {
                        if ((-1 < lc) && (lc < 0x80) && ((-1 < l8) && (l8 < 0x40))) {
                            goto LAB_1020_82ef;
                        }
LAB_1020_8308:
                        v2 = 0;
                    } else {
                        if ((lc < 0) || (0x3f < lc) || ((l8 < 0) || (0x3f < l8))) {
                            goto LAB_1020_8308;
                        }
LAB_1020_82ef:
                        v2 = 1;
                    }
                    if (v2 && (-1 < a1)) {
                        if (a1 < 2) {
                            v6 = ((unsigned char *)MapA)[lc * 0x40 + l8];
                        } else if (a1 == 2) {
                            v6 = ((unsigned char *)MapB)[lc * 0x40 + l8];
                        } else {
                            if (a1 != 3) {
                                goto LAB_1020_8345;
                            }
                            v6 = ((unsigned char *)MapR)[lc * 0x40 + l8];
                        }
                        v7 = (unsigned)v6;
                    }
LAB_1020_8345:
                    if (v7 != 0x38) {
                        goto LAB_1020_834f;
                    }
                }
                la = 1;
            }
        }
LAB_1020_834f:
        l4 = l4 + 1;
    } while (la == 0);
    if (la == 0) {
        lc = a2;
        l8 = a3;
        if (a1 < 2) {
            if ((a2 < 0) || (0x7f < a2) || (a3 < 0)) {
                goto LAB_1020_8398;
            }
LAB_1020_83f4:
            if (0x3f < a3) {
                goto LAB_1020_8398;
            }
            v2 = 1;
        } else {
            if ((-1 < a2) && (a2 < 0x40) && (-1 < a3)) {
                goto LAB_1020_83f4;
            }
LAB_1020_8398:
            v2 = 0;
        }
        le = v8;
        if (v2) {
            v5 = IsClearTile(a1, a2, a3);
            if (v5 == 0) {
                v7 = 0xffff;
                if (a1 < 2) {
                    if ((-1 < a2) && (a2 < 0x80) && (-1 < a3) && (a3 < 0x40)) {
                        goto LAB_1020_83d8;
                    }
LAB_1020_8412:
                    v2 = 0;
                } else {
                    if ((a2 < 0) || (0x3f < a2) || ((a3 < 0) || (0x3f < a3))) {
                        goto LAB_1020_8412;
                    }
LAB_1020_83d8:
                    v2 = 1;
                }
                if (v2 && (-1 < a1)) {
                    if (a1 < 2) {
                        v6 = ((unsigned char *)MapA)[a3 + a2 * 0x40];
                    } else if (a1 == 2) {
                        v6 = ((unsigned char *)MapB)[a3 + a2 * 0x40];
                    } else {
                        if (a1 != 3) {
                            goto LAB_1020_845b;
                        }
                        v6 = ((unsigned char *)MapR)[a3 + a2 * 0x40];
                    }
                    v7 = (unsigned)v6;
                }
LAB_1020_845b:
                if (v7 != 0x38) {
                    goto LAB_1020_8465;
                }
            }
            la = 1;
        }
    }
LAB_1020_8465:
    if (la != 0) {
        v1 = *(int __far *)&MeEggCarried;
        la = 0;
        if (a1 < 2) {
            if (ListIndexA < 1000) {
                AddAntToAList(lc, l8, v1, 8, 0);
                goto LAB_1020_84e4;
            }
        } else if (a1 == 2) {
            if (ListIndexB < 500) {
                AddAntToBList(lc, l8, v1, 8, 0);
LAB_1020_84e4:
                la = 1;
            }
        } else if (ListIndexR < 500) {
            AddAntToRList(lc, l8, v1, 8, 0);
            goto LAB_1020_84e4;
        }
        if (la == 1) {
            SetLife(a1, lc, l8, v1);
        }
    }
    if (la == 0) {
        return 0;
    }
    MeDir = le;
    GETASYNCKEYSTATE();
    MeType = 0x10;
    *(int __far *)&MeEggCarried = 0xfd;
    v8 = MeDir;
    v4 = MePlane;
    v3 = *(long *)&MeLocY;
    v5 = MeLocX;
    if (MePlane < 2) {
        if ((-1 < MeLocX) && (MeLocX < 0x80)) {
joined_r0x1020856f:
            if ((-1 < *(long *)&MeLocY) && (*(long *)&MeLocY < 0x40)) {
                v2 = 1;
                goto LAB_1020_8578;
            }
        }
    } else if ((-1 < MeLocX) && (MeLocX < 0x40)) {
        goto joined_r0x1020856f;
    }
    v2 = 0;
LAB_1020_8578:
    if (v2) {
        SetLife(MePlane, MeLocX, *(long *)&MeLocY, 0xff);
        MeType = 0x10;
    }
    MeLocX = v5;
    *(long *)&MeLocY = v3;
    MePlane = v4;
    MeDir = v8;
    myBeginSound(0x1c, 0, 0x7e);
    return la;
}
