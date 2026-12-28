// 5:7c52 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropMyRock" is 1314 bytes, declared 1334
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=436 size=20 slots=94 regs_local=62 regs_eval=17 bytes=1128 (patch 0005)
extern unsigned char LifeA[];
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern unsigned char MapA[];
extern unsigned char MapB[];
extern unsigned char MapR[];
extern int MeDir;
extern int MeType;
extern void __far DropPebble();
extern int __far GetDir();
extern int __far IsClearTile();
extern int __far IsItFood();
extern int __far IsItHole();
extern void __far myBeginSound();

int __far DropMyRock(int a1, int a2, int a3, int a4, int a5)
{
    int v1;
    int v2;
    unsigned v3;
    unsigned v4;
    unsigned char v5;
    char *v6;
    char *l12;
    int l10;
    int le;
    int lc;
    char la;
    int l8;

    if ((MeType != 0x28) && (MeType != 0x48)) {
        return 0;
    }
    lc = 0;
    v2 = GetDir(a2, a3, a4, a5);
    v6 = MeDir;
    if (0 < v2) {
        v6 = (char *)(v2 + -1);
    }
    l8 = 0;
    do {
        if (7 < l8) {
            break;
        }
        la = (char)v6;
        l12 = (char *)((unsigned char)(*(char *)(l8 + 0x6c) + la) & 7);
        l10 = *l12 + a2;
        le = l12[8] + a3;
        if (a1 < 2) {
            if ((l10 < 0) || (0x7f < l10) || ((le < 0) || (0x3f < le))) {
                goto LAB_1020_7d0c;
            }
LAB_1020_7cf4:
            v1 = 1;
        } else {
            if ((-1 < l10) && (l10 < 0x40) && (-1 < le) && (le < 0x40)) {
                goto LAB_1020_7cf4;
            }
LAB_1020_7d0c:
            v1 = 0;
        }
        if (v1) {
            v3 = 0xffff;
            if (a1 < 2) {
                if ((l10 < 0) || (0x7f < l10) || (le < 0) || (0x3f < le)) {
                    goto LAB_1020_7d48;
                }
LAB_1020_7d30:
                v1 = 1;
            } else {
                if ((-1 < l10) && (l10 < 0x40) && ((-1 < le) && (le < 0x40))) {
                    goto LAB_1020_7d30;
                }
LAB_1020_7d48:
                v1 = 0;
            }
            if (v1) {
                if (-1 < a1) {
                    if (a1 < 2) {
                        v5 = ((unsigned char *)LifeA)[l10 * 0x40 + le];
                    } else if (a1 == 2) {
                        v5 = ((unsigned char *)LifeB)[l10 * 0x40 + le];
                    } else {
                        if (a1 != 3) {
                            goto LAB_1020_7d85;
                        }
                        v5 = ((unsigned char *)LifeR)[l10 * 0x40 + le];
                    }
                    v3 = (unsigned)v5;
                }
LAB_1020_7d85:
                if (v3 == 0) {
                    v3 = 0xffff;
                }
            }
            if ((int)v3 < 0) {
                v2 = IsClearTile(a1, l10, le);
                if (v2 == 0) {
                    v3 = 0xffff;
                    if (a1 < 2) {
                        if ((l10 < 0) || (0x7f < l10) || ((le < 0) || (0x3f < le))) {
                            goto LAB_1020_7dda;
                        }
LAB_1020_7dc2:
                        v1 = 1;
                    } else {
                        if ((-1 < l10) && (l10 < 0x40) && ((-1 < le) && (le < 0x40))) {
                            goto LAB_1020_7dc2;
                        }
LAB_1020_7dda:
                        v1 = 0;
                    }
                    if (v1 && (-1 < a1)) {
                        if (a1 < 2) {
                            v5 = ((unsigned char *)MapA)[l10 * 0x40 + le];
                        } else if (a1 == 2) {
                            v5 = ((unsigned char *)MapB)[l10 * 0x40 + le];
                        } else {
                            if (a1 != 3) {
                                goto LAB_1020_7e17;
                            }
                            v5 = ((unsigned char *)MapR)[l10 * 0x40 + le];
                        }
                        v3 = (unsigned)v5;
                    }
LAB_1020_7e17:
                    if (a1 < 2) {
                        v2 = IsItFood(v3);
                    } else if (((int)v3 < 0x10) || (0x13 < (int)v3)) {
                        v2 = 0;
                    } else {
                        v2 = 1;
                    }
                    if (v2 == 0) {
                        v1 = 0;
                        if (a1 < 2) {
                            if ((a1 == 1) && ((0x50 < (int)v3) && ((int)v3 < 0x54))) {
LAB_1020_7e5b:
                                v1 = 1;
                            }
                        } else if ((0x2f < (int)v3) && ((int)v3 < 0x32)) {
                            goto LAB_1020_7e5b;
                        }
                        if (!v1) {
                            if (a1 < 2) {
                                v2 = IsItHole(l10, le);
                            } else {
                                v2 = 0;
                                if (le < 1) {
                                    v4 = 0xffff;
                                    v1 = 0;
                                    if (a1 < 2) {
                                        if ((-1 < l10) && (l10 < 0x80)) {
joined_r0x10207eb9:
                                            if ((-1 < le) && (le < 0x40)) {
                                                v1 = 1;
                                            }
                                        }
                                    } else if ((-1 < l10) && (l10 < 0x40)) {
                                        goto joined_r0x10207eb9;
                                    }
                                    if (v1 && (-1 < a1)) {
                                        if (a1 < 2) {
                                            v5 = ((unsigned char *)MapA)[l10 * 0x40 + le];
                                        } else if (a1 == 2) {
                                            v5 = ((unsigned char *)MapB)[l10 * 0x40 + le];
                                        } else {
                                            if (a1 != 3) {
                                                goto LAB_1020_7efb;
                                            }
                                            v5 = ((unsigned char *)MapR)[l10 * 0x40 + le];
                                        }
                                        v4 = (unsigned)v5;
                                    }
LAB_1020_7efb:
                                    if (v4 == 0x18) {
                                        v2 = 1;
                                    } else {
                                        v2 = 0;
                                    }
                                }
                            }
                            if ((v2 != 0) || (v3 == 0x38)) {
                                goto LAB_1020_7f12;
                            }
                        }
                    }
                } else {
LAB_1020_7f12:
                    lc = 1;
                }
            }
        }
        l8 = l8 + 1;
    } while (lc == 0);
    if (lc != 0) {
        goto LAB_1020_813c;
    }
    l10 = a2;
    le = a3;
    if (a1 < 2) {
        if ((a2 < 0) || (0x7f < a2) || (a3 < 0)) {
            goto LAB_1020_7f60;
        }
LAB_1020_7f98:
        if (0x3f < a3) {
            goto LAB_1020_7f60;
        }
        v1 = 1;
    } else {
        if ((-1 < a2) && (a2 < 0x40) && (-1 < a3)) {
            goto LAB_1020_7f98;
        }
LAB_1020_7f60:
        v1 = 0;
    }
    l12 = v6;
    if (!v1) {
        goto LAB_1020_813c;
    }
    v2 = IsClearTile(a1, a2, a3);
    if (v2 == 0) {
        v3 = 0xffff;
        if (a1 < 2) {
            if ((a2 < 0) || (0x7f < a2) || (a3 < 0) || (0x3f < a3)) {
                goto LAB_1020_7fde;
            }
LAB_1020_7fc1:
            v1 = 1;
        } else {
            if ((-1 < a2) && (a2 < 0x40) && ((-1 < a3) && (a3 < 0x40))) {
                goto LAB_1020_7fc1;
            }
LAB_1020_7fde:
            v1 = 0;
        }
        if (v1 && (-1 < a1)) {
            if (a1 < 2) {
                v5 = ((unsigned char *)MapA)[a3 + a2 * 0x40];
            } else if (a1 == 2) {
                v5 = ((unsigned char *)MapB)[a3 + a2 * 0x40];
            } else {
                if (a1 != 3) {
                    goto LAB_1020_8027;
                }
                v5 = ((unsigned char *)MapR)[a3 + a2 * 0x40];
            }
            v3 = (unsigned)v5;
        }
LAB_1020_8027:
        if (a1 < 2) {
            v2 = IsItFood(v3);
        } else if (((int)v3 < 0x10) || (0x13 < (int)v3)) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        if (v2 != 0) {
            goto LAB_1020_813c;
        }
        if (a1 < 2) {
            if ((a1 != 1) || (((int)v3 < 0x51) || (0x53 < (int)v3))) {
                goto LAB_1020_8076;
            }
LAB_1020_8067:
            v1 = 1;
        } else {
            if ((0x2f < (int)v3) && ((int)v3 < 0x32)) {
                goto LAB_1020_8067;
            }
LAB_1020_8076:
            v1 = 0;
        }
        if (v1) {
            goto LAB_1020_813c;
        }
        if (a1 < 2) {
            v2 = IsItHole(a2, a3);
        } else {
            if (a3 < 1) {
                v4 = 0xffff;
                v1 = 0;
                if (a1 < 2) {
                    if ((-1 < a2) && (a2 < 0x80)) {
joined_r0x102080d2:
                        if ((-1 < a3) && (a3 < 0x40)) {
                            v1 = 1;
                        }
                    }
                } else if ((-1 < a2) && (a2 < 0x40)) {
                    goto joined_r0x102080d2;
                }
                if (v1 && (-1 < a1)) {
                    if (a1 < 2) {
                        v5 = ((unsigned char *)MapA)[a3 + a2 * 0x40];
                    } else if (a1 == 2) {
                        v5 = ((unsigned char *)MapB)[a3 + a2 * 0x40];
                    } else {
                        if (a1 != 3) {
                            goto LAB_1020_8121;
                        }
                        v5 = ((unsigned char *)MapR)[a3 + a2 * 0x40];
                    }
                    v4 = (unsigned)v5;
                }
LAB_1020_8121:
                if (v4 == 0x18) {
                    v2 = 1;
                    goto LAB_1020_812e;
                }
            }
            v2 = 0;
        }
LAB_1020_812e:
        if ((v2 == 0) && (v3 != 0x38)) {
            goto LAB_1020_813c;
        }
    }
    lc = 1;
LAB_1020_813c:
    if (lc != 0) {
        MeDir = l12;
        DropPebble(a1, l10, le);
        GETASYNCKEYSTATE(0, 0x10);
        if ((MeType == 0x28) || (MeType == 0x48)) {
            MeType = MeType + -0x18;
        }
        myBeginSound(0x1e, 0, 0x7e);
    }
    return lc;
}
