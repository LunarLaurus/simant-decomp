// 7:43fa OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoAntLions" is 1804 bytes, declared 1758
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=380 size=46 slots=100 regs_local=45 regs_eval=20 bytes=1342 (patch 0005)
extern int __far AntsEatenByLions;
extern int __far InitialLions;
extern unsigned char LifeA[];
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern int __far LionListT;
extern int __far LionListX;
extern int __far LionListY;
extern int MeDir;
extern int MeType;
static int g_1048_c58a;
static int g_1048_c588;
static int g_1048_c586;
static int g_1048_c58e;
static int g_1048_c58c;
extern int __far FindInAList();
extern int __far GetMap();
extern int __far IsClear3x3();
extern int __far IsClearTile();
extern int __far IsThisFood();
extern int __far IsThisPebble();
extern int __far IsYellowAnt();
extern void __far MoveMyLife();
extern void __far PictStrnDialog();
extern void __far RemoveFromAList();
extern int __far SRand1();
extern int __far SRand8();
extern int __far SetMap();
extern void __far YellowDeath();
extern void __far myBeginSound();
extern void __far myBeginSoundSection();

void __far DoAntLions(void)
{
    unsigned *v1;
    char v2;
    unsigned char v3;
    char v4;
    unsigned char v5;
    unsigned v6;
    unsigned v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    unsigned char *v13;
    char *v14;
    char *v15;
    int v16;
    unsigned char __far *l2e;
    unsigned char __far *l28;
    unsigned char __far *l24;
    char __far *l20;
    int __far *l16;
    unsigned char lc;
    unsigned char la;

    v14 = (char *)".\n";
    l16 = (int __far *)&LionIndex;
    if ((LionIndex == 0) && (0 < InitialLions) && (v16 = SRand1(0x400), v16 == 0)) {
        v16 = 0;
        while (1) {
            v12 = SRand1(0x40);
            v9 = SRand1(0x41);
            v12 = v12 + v9;
            v9 = SRand1(0x20);
            v10 = SRand1(0x21);
            v10 = v10 + v9;
            v9 = IsClear3x3(1, v12, v10);
            if ((v9 == 1) || (v9 = IsClearTile(1, v12, v10), (v9 == 1) && (99 < v16))) {
                break;
            }
            v16 = v16 + 1;
            if (199 < v16) {
                return;
            }
        }
        SetMap(1, v12, v10, 0x38);
        v14 = (char *)0x0;
        do {
            v4 = v14[8];
            v2 = *v14;
            v16 = IsClearTile(1, v2 + v12, v4 + v10);
            if (v16 == 1) {
                SetMap(1, v2 + v12, v4 + v10, (unsigned char)v14[0x25e8] + 0x30);
            }
            v14 = v14 + 1;
        } while ((int)v14 < 8);
        v16 = *l16;
        *(unsigned char __far *)((char __far *)&LionListX + v16) = (char)v12;
        la = (unsigned char)v10;
        *(unsigned char __far *)((char __far *)&LionListY + v16) = la;
        *(unsigned char __far *)((char __far *)&LionListM + v16) = 0;
        *(unsigned char __far *)((char __far *)&LionListS + v16) = 0;
        *(unsigned char __far *)((char __far *)&LionListT + v16) = 0;
        if (v16 < 9) {
            *l16 = *l16 + 1;
            return;
        }
    } else {
        v16 = 0;
        if (0 < *l16) {
            do {
                l20 = (char __far *)(((long)*(int *)&g_1048_c58a << 16) | (unsigned)(char *)(v16 + 0x7a68));
                v4 = *(char __far *)((char __far *)&LionListM + v16);
                switch (v4) {
                case '\0':
                    l24 = (unsigned char __far *)(((long)*(int *)&g_1048_c588 << 16) | (unsigned)(unsigned char *)(v16 + -0x7f44));
                    v6 = (unsigned)*(unsigned char __far *)((char __far *)&LionListY + v16);
                    l28 = (unsigned char __far *)(((long)*(int *)&g_1048_c586 << 16) | (unsigned)(unsigned char *)(v16 + -0x7f64));
                    v7 = (unsigned)*(unsigned char __far *)((char __far *)&LionListX + v16);
                    v8 = GetMap(1, v7, v6);
                    v12 = IsThisPebble(1, v8);
                    if ((v12 == 1) || (v12 = IsThisFood(1, v8), v12 == 1)) {
                        v12 = SRand1(0x200);
                        if (v12 == 0) {
                            v15 = (char *)SRand8();
                            v12 = 0;
                            do {
                                v9 = v15[8] * 2 + v6;
                                v10 = *v15 * 2 + v7;
                                v11 = IsClearTile(1, v10, v9);
                                if (v11 == 1) {
                                    SetMap(1, v10, v9, v8);
                                    myBeginSound(0x1e, 0, 10);
                                    break;
                                }
                                v15 = (char *)((unsigned char)((char)v15 + 1) & 7);
                                v12 = v12 + 1;
                            } while (v12 < 8);
                            myBeginSoundSection(0x26, 0, 0, 0, (char *)" As", 0, 10);
                            *(unsigned char __far *)((char __far *)&LionListS + v16) = 0x19;
LAB_1030_47a5:
                            *l20 = '\x01';
                            *(unsigned char __far *)((char __far *)&LionListT + v16) = 1;
                            v12 = 0x39;
                            v3 = *l24;
                            v5 = *l28;
                            goto LAB_1030_4abb;
                        }
                    } else {
                        v12 = 0;
                        v9 = 0;
                        do {
                            v10 = (int)*(char *)(v12 + 0x1a) + v6;
                            v12 = (int)*(char *)(v12 + 0x10) + v7;
                            v5 = ((unsigned char *)LifeA)[v10 + v12 * 0x40];
                            if (v5 != 0) {
                                v9 = IsYellowAnt(v5);
                                if (v9 == 1) {
                                    MoveMyLife(1, *l28, *l24, *(int *)&MeType, *(int *)&MeDir);
                                    YellowDeath(2);
                                } else {
                                    v9 = SRand8();
                                    if (v9 == 0) {
                                        myBeginSoundSection(0x26, 0, 0, 0, (char *)" As", 0, 10);
                                    }
                                    v12 = FindInAList(v12, v10);
                                    if (-1 < v12) {
                                        RemoveFromAList(v12);
                                    }
                                    if ((v5 & 0x80) == 0) {
                                        v8 = *(int *)0xc596;
                                        v1 = (unsigned *)0x76a0;
                                        v6 = *v1;
                                        *v1 = *v1 + 1;
                                        *(int *)0x76a2 = *(int *)0x76a2 + (unsigned)(0xfffe < v6);
                                    } else {
                                        v8 = *(int *)0xc598;
                                        v1 = (unsigned *)0x7d5c;
                                        v6 = *v1;
                                        *v1 = *v1 + 1;
                                        *(int *)0x7d5e = *(int *)0x7d5e + (unsigned)(0xfffe < v6);
                                    }
                                }
                                *(unsigned char __far *)((char __far *)&LionListS + v16) = 0x32;
                                goto LAB_1030_47a5;
                            }
                            v12 = SRand1(8);
                            v12 = v12 + 1;
                            v9 = v9 + 1;
                        } while (v9 < 2);
                    }
                    break;
                case '\x01':
                    v14 = (char *)0x0;
                    v12 = 0;
                    do {
                        if (((unsigned char *)LifeA)[(int)v14[8] + (unsigned)*(unsigned char __far *)((char __far *)&LionListY + v16) + ((int)*v14 + (unsigned)*(unsigned char __far *)((char __far *)&LionListX + v16)) * 0x40] != '\0') {
                            v12 = v12 + 1;
                        }
                        v14 = v14 + 1;
                    } while ((int)v14 < 8);
                    v14 = 0;
                    if (v12 < 7) {
                        v13 = (unsigned char *)(v16 + 0x7d4e);
                        v8 = *(int *)&g_1048_c58e;
                        l2e = (unsigned char __far *)(((long)v8 << 16) | (unsigned)v13);
                        if (*v13 < 4) {
                            *v13 = *v13 + 1;
                        } else {
                            v8 = *(int *)&g_1048_c58c;
                            if (*(char __far *)((char __far *)&LionListS + v16) == '\0') {
                                *l20 = '\x02';
                                *l2e = 4;
                            } else {
                                *(char __far *)((char __far *)&LionListS + v16) = *(char __far *)((char __far *)&LionListS + v16) + -1;
                                if ((*(unsigned char __far *)((char __far *)&LionListS + v16) & 1) != 0) {
                                    v4 = SRand1(4);
                                    *l2e = v4 + 3;
                                }
                            }
                        }
LAB_1030_4a9a:
                        v12 = *l2e + 0x38;
                        v3 = *(unsigned char __far *)((char __far *)&LionListY + v16);
                        v5 = *(unsigned char __far *)((char __far *)&LionListX + v16);
LAB_1030_4abb:
                        SetMap(1, v5, v3, v12);
                    } else {
                        PictStrnDialog(0, 0x2742, 0);
                        SetMap(1, *(unsigned char __far *)((char __far *)&LionListX + v16), *(unsigned char __far *)((char __far *)&LionListY + v16), 0x3f);
                        if ((0 < *l16) && (*l16 = *l16 + -1, v12 = v16, v16 < *l16)) {
                            do {
                                *(unsigned char __far *)((char __far *)&LionListX + v12) = *(unsigned char *)(v12 + -0x7f63);
                                *(unsigned char __far *)((char __far *)&LionListY + v12) = *(unsigned char *)(v12 + -0x7f43);
                                *(unsigned char __far *)((char __far *)&LionListT + v12) = *(unsigned char *)(v12 + 0x7d4f);
                                *(unsigned char __far *)((char __far *)&LionListM + v12) = *(unsigned char *)(v12 + 0x7a69);
                                *(unsigned char __far *)((char __far *)&LionListS + v12) = *(unsigned char *)(v12 + 0x7d35);
                                v12 = v12 + 1;
                            } while (v12 < *l16);
                        }
                    }
                    break;
                case '\x02':
                    v13 = (unsigned char *)(v16 + 0x7d4e);
                    v8 = *(int *)&g_1048_c58e;
                    l2e = (unsigned char __far *)(((long)v8 << 16) | (unsigned)v13);
                    if (*v13 == 0) {
                        *l20 = '\0';
                        *(long __far *)&AntsEatenByLions = *(long __far *)&AntsEatenByLions + 1;
                        if ((*l16 < 9) && ((AntsEatenByLions & 0xf) == 0xf)) {
                            v12 = 0;
LAB_1030_4980:
                            v9 = SRand1(0x40);
                            v10 = SRand1(0x41);
                            v9 = v9 + v10;
                            v10 = SRand1(0x20);
                            v11 = SRand1(0x21);
                            v11 = v11 + v10;
                            v10 = IsClear3x3(1, v9, v11);
                            if ((v10 != 1) && (v10 = IsClearTile(1, v9, v11), (v10 != 1) || (v12 < 100))) {
                                goto LAB_1030_49da;
                            }
                            SetMap(1, v9, v11, 0x38);
                            v15 = (char *)0x0;
                            do {
                                v4 = v15[8];
                                v2 = *v15;
                                v12 = IsClearTile(1, v2 + v9, v4 + v11);
                                if (v12 == 1) {
                                    SetMap(1, v2 + v9, v4 + v11, (unsigned char)v15[0x25e8] + 0x30);
                                }
                                v15 = v15 + 1;
                            } while ((int)v15 < 8);
                            v12 = *l16;
                            *(unsigned char __far *)((char __far *)&LionListX + v12) = (char)v9;
                            lc = (unsigned char)v11;
                            *(unsigned char __far *)((char __far *)&LionListY + v12) = lc;
                            *(unsigned char __far *)((char __far *)&LionListM + v12) = 0;
                            *(unsigned char __far *)((char __far *)&LionListS + v12) = 0;
                            *(unsigned char __far *)((char __far *)&LionListT + v12) = 0;
                            if (v12 < 9) {
                                *l16 = *l16 + 1;
                            }
                        }
                    } else {
                        *v13 = *v13 - 1;
                    }
                    goto LAB_1030_4a9a;
                }
                v16 = v16 + 1;
            } while (v16 < *l16);
        }
    }
    return;
LAB_1030_49da:
    v12 = v12 + 1;
    if (199 < v12) {
        goto LAB_1030_4a9a;
    }
    goto LAB_1030_4980;
}
