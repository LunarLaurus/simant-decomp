// 7:35f8 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimColonies" is 1768 bytes, declared 1771
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=328 size=3 slots=96 regs_local=71 regs_eval=19 bytes=1381 (patch 0005)
extern int __far SwarmCntR;
extern int __far SwarmCntB;
extern int __far BColoniesKilled;
extern int __far BColoniesStarted;
extern int __far BlackWon;
extern int BoyFrame;
extern int BoyHere;
extern int BpopT;
extern int CastePopB;
extern int ColonyTotalBlack;
extern int ColonyTotalRed;
extern int __far ColonyUpdateFlag;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int ForSaleState;
extern int __far HouseColonies;
extern int __far IsGameOver;
extern int __far LastColonyPopB;
extern int __far LastColonyPopR;
extern int __far LayDownQueenMode;
extern int __far NodeNum;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far RColoniesKilled;
extern int __far RColoniesStarted;
extern int RpopT;
extern int __far SwarmDelayB;
extern int __far SwarmDelayR;
extern int __far YMapPopR;
extern int __far YardCycle;
static int __far g_1040_7a62;
static int g_1048_c562;
static int g_1048_c564;
static int g_1048_ac9e;
static int g_1048_ac9a;
static int g_1048_ac9c;
extern void __far DrawSimPayoff();
extern void __far PictStrnDialog();
extern int __far SGSRand();
extern int __far SRand1();
extern int __far SRand8();
extern void __far myBeginSong();

void __far SimColonies(void)
{
    char *v1;
    int v2;
    int v3;
    unsigned v4;
    unsigned v5;
    unsigned char *v6;
    int v8;
    int v9;
    int v10;
    unsigned char __far *l2a;
    unsigned char __far *l26;
    int l10;
    int le;
    int l8;
    int l4;

    if ((YardCycle & 0x1f) != 0) {
        return;
    }
    ColonyUpdateFlag = 1;
    if (0 < SwarmCntB) {
        if (SwarmCntB < 4) {
            SwarmCntB = SwarmCntB + -1;
        } else {
            SwarmCntB = SwarmCntB - (SwarmCntB >> 2);
        }
    }
    if (SwarmCntB < QueenStorageB) {
        SwarmCntB = QueenStorageB;
    }
    if (0x32 < SwarmCntB) {
        SwarmCntB = 0x32;
    }
    if (0 < SwarmCntR) {
        if (SwarmCntR < 4) {
            SwarmCntR = SwarmCntR + -1;
        } else {
            SwarmCntR = SwarmCntR - (SwarmCntR >> 2);
        }
    }
    if (SwarmCntR < QueenStorageR) {
        SwarmCntR = QueenStorageR;
    }
    if (0x32 < SwarmCntR) {
        SwarmCntR = 0x32;
    }
    *(int *)&ColonyTotalBlack = 0;
    *(int *)&ColonyTotalRed = 0;
    HouseColonies = 0;
    if (0 < BpopT) {
        *(int *)&ColonyTotalBlack = 1;
    }
    if (0 < RpopT) {
        *(int *)&ColonyTotalRed = 1;
    }
    v5 = *(unsigned *)&BpopT & 0x3ff;
    if (0xfa < v5) {
        v5 = 0xfa;
    }
    v8 = CurYardPnt * 0x10 + g_1040_7a62;
    *(unsigned char *)(v8 + 0xa4) = (char)v5;
    v5 = *(unsigned *)&RpopT & 0x3ff;
    if (0xfa < v5) {
        v5 = 0xfa;
    }
    *(unsigned char __far *)((char __far *)&YMapPopR + v8) = (char)v5;
    l8 = 0;
    l10 = 0;
    do {
        v8 = 0;
        do {
            if ((CurYardPnt != l8) || (g_1040_7a62 != v8)) {
                v6 = (unsigned char *)(l10 + v8 + 0x164);
                l26 = (unsigned char __far *)(((long)*(int *)&g_1048_c562 << 16) | (unsigned)v6);
                v4 = (unsigned)*v6;
                v6 = (unsigned char *)(l10 + v8 + 0xa4);
                l2a = (unsigned char __far *)(((long)*(int *)&g_1048_c564 << 16) | (unsigned)v6);
                v5 = (unsigned)*v6;
                if ((v5 != 0) || (v4 != 0)) {
                    if ((CurGameType == 2) && ((l10 < 0x20) || ((l10 == 0x30) && (v8 < 5)))) {
                        HouseColonies = HouseColonies + 1;
                    }
                    l4 = 0;
                    le = 0;
                    do {
                        v9 = (*(unsigned *)(l4 + 0x25e2) & 0xff) + v8;
                        v10 = (unsigned)*(unsigned char *)(l4 + 0x25dc) + l8;
                        if ((-1 < v10) && (-1 < v9) && (v10 < 0xc) && (v9 < 0x10)) {
                            v9 = v10 * 0x10 + v9;
                            if (*(char *)(v9 + 0xa4) != '\0') {
                                le = le + 3;
                            }
                            if (*(char __far *)((char __far *)&YMapPopR + v9) != '\0') {
                                le = le + -3;
                            }
                        }
                        l4 = l4 + 1;
                    } while (l4 < 6);
                    if (v5 != 0) {
                        ColonyTotalBlack = ColonyTotalBlack + 1;
                        if (le == 0) {
                            v9 = v5 + 1;
                        } else {
                            v9 = v5 + le;
                        }
                        if (v9 < 1) {
                            BColoniesKilled = BColoniesKilled + 1;
                            *l2a = 0;
                        } else if (v9 < 0xfa) {
                            *l2a = (unsigned char)v9;
                        } else {
                            *l2a = 0xfa;
                            v9 = SRand1(10);
                            if (v9 == 0) {
                                v9 = SGSRand(4);
                                v9 = v9 + l8;
                                v10 = SGSRand(4);
                                v10 = v10 + v8;
                                if (v9 < 0) {
                                    v9 = 0;
                                }
                                if (0xb < v9) {
                                    v9 = 0xb;
                                }
                                if (v10 < 0) {
                                    v10 = 0;
                                }
                                if (0xf < v10) {
                                    v10 = 0xf;
                                }
                                if ((l8 != v9) || (v10 != v8)) {
                                    v1 = (char *)(v9 * 0x10 + v10 + 0xa4);
                                    v2 = *(int *)&g_1048_c564;
                                    if (*v1 == '\0') {
                                        BColoniesStarted = BColoniesStarted + 1;
                                    }
                                    *v1 = *v1 + '\x01';
                                }
                            }
                        }
                    }
                    if (v4 != 0) {
                        ColonyTotalRed = ColonyTotalRed + 1;
                        if (le == 0) {
                            le = v4 + 1;
                        } else {
                            le = v4 - le;
                        }
                        if (le < 1) {
                            RColoniesKilled = RColoniesKilled + 1;
                            *l26 = 0;
                            if (l10 == 0xb0) {
                                v8 = 8;
                                v9 = SRand1(6);
                                *(unsigned char *)(v9 * 0x10 + 0x184) = 0x14;
                            }
                        } else if (le < 0xfa) {
                            *l26 = (unsigned char)le;
                        } else {
                            *l26 = 0xfa;
                            v9 = SRand1(10);
                            if (v9 == 0) {
                                v9 = SGSRand(4);
                                v9 = v9 + l8;
                                v10 = SGSRand(4);
                                v10 = v10 + v8;
                                if (v9 < 0) {
                                    v9 = 0;
                                }
                                if (0xb < v9) {
                                    v9 = 0xb;
                                }
                                if (v10 < 0) {
                                    v10 = 0;
                                }
                                if (0xf < v10) {
                                    v10 = 0xf;
                                }
                                if ((l8 != v9) || (v10 != v8)) {
                                    v1 = (char *)(v9 * 0x10 + v10 + 0x164);
                                    v2 = *(int *)&g_1048_c562;
                                    if (*v1 == '\0') {
                                        RColoniesStarted = RColoniesStarted + 1;
                                    }
                                    *v1 = *v1 + '\x01';
                                }
                            }
                        }
                    }
                }
            }
            v8 = v8 + 1;
        } while (v8 < 0x10);
        l8 = l8 + 1;
        l10 = l10 + 0x10;
    } while (l10 < 0xc0);
    if (LayDownQueenMode == 1) {
        SwarmDelayB = SwarmDelayB + 1;
        v8 = SRand8();
        if ((v8 + 10) < SwarmDelayB) {
            *(int __far *)&SwarmDelayB = 0;
            v8 = QueenStorageB;
            v9 = CurYardPnt;
            v10 = g_1040_7a62;
            while (CurYardPnt = v9, g_1040_7a62 = v10, 0 < v8) {
                v8 = SGSRand(4);
                v8 = v8 + v9;
                v3 = SGSRand(4);
                v3 = v3 + v10;
                if (v8 < 0) {
                    v8 = 0;
                }
                if (0xb < v8) {
                    v8 = 0xb;
                }
                if (v3 < 0) {
                    v3 = 0;
                }
                if (0xf < v3) {
                    v3 = 0xf;
                }
                if ((v9 != v8) || (v10 != v3)) {
                    v1 = (char *)(v8 * 0x10 + v3 + 0xa4);
                    v2 = *(int *)&g_1048_c564;
                    if (*v1 == '\0') {
                        BColoniesStarted = BColoniesStarted + 1;
                    }
                    *v1 = *v1 + '\x01';
                }
                QueenStorageB = QueenStorageB + -1;
                v9 = CurYardPnt;
                v10 = g_1040_7a62;
                v8 = QueenStorageB;
            }
        }
    }
    SwarmDelayR = SwarmDelayR + 1;
    v8 = SRand8();
    if ((v8 + 10) < SwarmDelayR) {
        *(int __far *)&SwarmDelayR = 0;
        v8 = QueenStorageR;
        v9 = CurYardPnt;
        v10 = g_1040_7a62;
        while (CurYardPnt = v9, g_1040_7a62 = v10, 0 < v8) {
            v8 = SGSRand(4);
            v8 = v8 + v9;
            v3 = SGSRand(4);
            v3 = v3 + v10;
            if (v8 < 0) {
                v8 = 0;
            }
            if (0xb < v8) {
                v8 = 0xb;
            }
            if (v3 < 0) {
                v3 = 0;
            }
            if (0xf < v3) {
                v3 = 0xf;
            }
            if ((v9 != v8) || (v10 != v3)) {
                v1 = (char *)(v8 * 0x10 + v3 + 0x164);
                v2 = *(int *)&g_1048_c562;
                if (*v1 == '\0') {
                    RColoniesStarted = RColoniesStarted + 1;
                }
                *v1 = *v1 + '\x01';
            }
            QueenStorageR = QueenStorageR + -1;
            v9 = CurYardPnt;
            v10 = g_1040_7a62;
            v8 = QueenStorageR;
        }
    }
    if (CurGameType == 2) {
        if ((ColonyTotalRed == 0) && (LastColonyPopR != 0)) {
            myBeginSong(0x4e22, 0x7e);
            PictStrnDialog(0, 0x2744, 1);
            if (ForSaleState == 0) {
                PictStrnDialog(0, 0x2747, 1);
            }
        }
        *(int __far *)&LastColonyPopB = *(int *)&ColonyTotalBlack;
        *(int __far *)&LastColonyPopR = *(int *)&ColonyTotalRed;
        if ((ForSaleState == 0) && (0x18 < HouseColonies)) {
            *(int *)&ForSaleState = 1;
            *(int __far *)&NodeNum = 0;
            *(int *)&BoyHere = 0;
            *(int *)&BoyFrame = 0xffff;
            myBeginSong(0x4e23, 0x7e);
            PictStrnDialog(0, 0x2746, 1);
            if (ColonyTotalRed != 0) {
                PictStrnDialog(0, 0x2745, 1);
            }
        }
        if ((ForSaleState != 0) && (ColonyTotalRed == 0)) {
            myBeginSong(0x4e25, 0x7e);
            PictStrnDialog(0, 0x2749, 1);
            *(int __far *)&IsGameOver = 1;
            *(int __far *)&BlackWon = 1;
            DrawSimPayoff();
            return;
        }
        if ((ColonyTotalBlack < 2) && (*(int *)&g_1048_ac9e == 0) && (CastePopB == 0) && ((*(int *)&g_1048_ac9a == 0) && (*(int *)&g_1048_ac9c == 0))) {
            *(int __far *)&IsGameOver = 1;
            *(int __far *)&BlackWon = 0;
            PictStrnDialog(0, 0x2748, 1);
        }
    }
}
