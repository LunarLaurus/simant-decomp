// 3:4cac OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawCurBalloons" is 3192 bytes, declared 2693
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=887 size=499 slots=134 regs_local=72 regs_eval=25 bytes=2025 (patch 0005)
extern int __far BFightBalloonIndex;
extern int __far BFightBalloonTicks;
extern int __far BFightMsgs;
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int __far CurEggPlane;
extern int __far CurEggPnt;
extern int __far CurFightPlane;
extern int __far CurFightPnt;
extern int __far CurQueenPlane;
extern int __far CurQueenPnt;
extern int __far CurRestPlane;
extern int __far CurRestPnt;
extern int ELayerMode;
extern int __far EggBalloonCnt;
extern int __far EggBalloonIndex;
extern int __far EggBalloonTicks;
extern int __far EggMsgs;
extern int __far FightBalloonCnt;
extern int __far GamePaused;
extern int __far LastEggPlane;
extern int __far LastEggPnt;
extern int __far LastFightPlane;
extern int __far LastFightPnt;
extern int __far LastQueenPlane;
extern int __far LastQueenPnt;
extern int __far LastRestPlane;
extern int __far LastRestPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far QueenBalloonCnt;
extern int __far QueenBalloonIndex;
extern int __far QueenBalloonTicks;
extern int __far QueenMsgs;
extern int __far RFightBalloonIndex;
extern int __far RFightBalloonTicks;
extern int __far RFightMsgs;
extern int __far RestBalloonCnt;
extern int __far RestBalloonIndex;
extern int __far RestBalloonTicks;
extern int __far RestMsgs;
extern int __far WantBFightBalloon;
extern int __far WantEggBalloon;
extern int __far WantQueenBalloon;
extern int __far WantRFightBalloon;
extern int __far WantRestBalloon;
extern int __far editBufInvalidFlag;
extern int editForce;
extern int editHeight;
extern int editWidth;
extern int scrollBarFlag;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_c032;
static int g_1048_c02e;
static int g_1048_c038;
static int g_1048_c03a;
static int g_1048_c03e;
static int g_1048_c044;
static int g_1048_bfca;
static int g_1048_bfd0;
static int g_1048_c04c;
static int g_1048_c048;
static int g_1048_c052;
static int g_1048_c056;
static int g_1048_c05e;
static int g_1048_c05a;
static int g_1048_c064;
static int g_1048_c068;
static int g_1048_c070;
static int g_1048_c06c;
static int g_1048_c076;
static int g_1048_c07a;
extern int __far SRand2();
extern int __far SRand32();
extern int __far SRand4();
extern int __far SRand64();
extern int __far TickCount();

void __far DrawCurBalloons(void)
{
    int v1;
    int v2;
    int v3;
    unsigned v4;
    unsigned v5;
    int v6;
    int v7;
    int in_DX;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int __far *l2a;
    int __far *l24;
    int __far *l1e;
    int __far *l12;
    int __far *le;

    v11 = g_1048_c032;
    v3 = g_1048_c02e;
    if ((*(int *)0x85fc != 0) && (ELayerMode == -1)) {
        le = (int __far *)&FightBalloonCnt;
        if ((FightBalloonCnt == 0) && ((-1 < LastFightPnt) && (-1 < *(int *)0x9fb8))) {
            in_DX = *(int *)0x9fb8;
            *(int __far *)&CurFightPnt = *(int __far *)&LastFightPnt;
            *(int *)0x7a54 = in_DX;
            *(int __far *)&CurFightPlane = *(int __far *)&LastFightPlane;
            FightBalloonCnt = FightBalloonCnt + 1;
            v3 = g_1048_c038;
            *(int *)0x9e6c = 0;
            *(int __far *)&RFightBalloonTicks = 0;
            v3 = g_1048_c03a;
            *(int *)0x8120 = 0;
            *(int __far *)&BFightBalloonTicks = 0;
        }
        if (0 < *le) {
            if (GamePaused == 0) {
                v4 = TickCount();
                if ((*(int *)0x8120 <= in_DX) && ((*(int *)0x8120 < in_DX) || (*(unsigned __far *)&BFightBalloonTicks < v4))) {
                    v4 = SRand32();
                    in_DX = (int)v4 >> 0xf;
                    v5 = TickCount();
                    v3 = g_1048_c03a;
                    BFightBalloonTicks = v4 + v5 + 0x3c;
                    *(int *)0x8120 = ((int)v4 >> 0xf) + in_DX + (unsigned)CARRY2(v4, v5) + (unsigned)(0xffc3 < (v4 + v5));
                    v6 = SRand2();
                    if (v6 == 0) {
                        *(int __far *)&WantBFightBalloon = 1;
                        v3 = g_1048_c03e;
                        BFightBalloonIndex = BFightBalloonIndex + 1;
                        v11 = (int)((unsigned long)*(long __far *)&BFightMsgs >> 0x10);
                        v6 = (int)*(long __far *)&BFightMsgs;
                        if ((*(int *)(BFightBalloonIndex * 4 + v6 + 2) == 0) && (*(int *)(BFightBalloonIndex * 4 + v6) == 0)) {
                            *(int __far *)&BFightBalloonIndex = 0;
                        }
                    } else {
                        *(int __far *)&WantBFightBalloon = 0;
                    }
                }
                v4 = TickCount();
                if ((*(int *)0x9e6c <= in_DX) && ((*(int *)0x9e6c < in_DX) || (*(unsigned __far *)&RFightBalloonTicks < v4))) {
                    v4 = SRand32();
                    in_DX = (int)v4 >> 0xf;
                    v5 = TickCount();
                    v3 = g_1048_c038;
                    RFightBalloonTicks = v4 + v5 + 0x3c;
                    *(int *)0x9e6c = ((int)v4 >> 0xf) + in_DX + (unsigned)CARRY2(v4, v5) + (unsigned)(0xffc3 < (v4 + v5));
                    v6 = SRand2();
                    if (v6 == 0) {
                        *(int __far *)&WantRFightBalloon = 1;
                        v3 = g_1048_c044;
                        RFightBalloonIndex = RFightBalloonIndex + 1;
                        v11 = (int)((unsigned long)*(long __far *)&RFightMsgs >> 0x10);
                        v6 = (int)*(long __far *)&RFightMsgs;
                        if ((*(int *)(RFightBalloonIndex * 4 + v6 + 2) == 0) && (*(int *)(RFightBalloonIndex * 4 + v6) == 0)) {
                            *(int __far *)&RFightBalloonIndex = 0;
                        }
                    } else {
                        *(int __far *)&WantRFightBalloon = 0;
                    }
                }
            }
            v3 = g_1048_bfca;
            if (WantBFightBalloon != 0) {
                v6 = CurFightPnt;
                v1 = *(int *)0x7a54;
                v2 = CurFightPlane;
                v12 = (int)((unsigned long)*(long __far *)&BFightMsgs >> 0x10);
                v9 = (int)*(long __far *)&BFightMsgs;
                v11 = *(int *)(BFightBalloonIndex * 4 + v9);
                v9 = *(int *)(BFightBalloonIndex * 4 + v9 + 2);
                l12 = (int __far *)&CurBalloonCnt;
                in_DX = v9;
                if (CurBalloonCnt < 6) {
                    if ((MapPlane == v2) && (MapPnt <= v6) && (v6 < (MapPnt + editWidth)) && ((*(int *)0x7d30 <= (v1 + -3)) && (v1 < (*(int *)0x7d30 + editHeight)))) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    in_DX = 0;
                    if (v7) {
                        v10 = *l12;
                        v8 = v10 * 4;
                        *(int __far *)((char __far *)&CurBalloonPnts + v8) = v6 * tileWidth + 8;
                        *(int *)(v8 + -0x7f28) = v1 * tileHeight + 8;
                        v10 = v10 * 2;
                        *(int __far *)((char __far *)&CurBalloonPlane + v10) = v2;
                        *(int __far *)((char __far *)&CurBalloonFlags + v10) = 0;
                        v3 = g_1048_bfd0;
                        *(int __far *)((char __far *)&CurBalloonMsgs + v8) = v11;
                        *(int *)(v8 + 0x7c26) = v9;
                        *l12 = *l12 + 1;
                        in_DX = v9;
                    }
                }
            }
            v3 = g_1048_bfca;
            if (WantRFightBalloon != 0) {
                v6 = CurFightPnt;
                v1 = *(int *)0x7a54;
                v2 = CurFightPlane;
                v12 = (int)((unsigned long)*(long __far *)&RFightMsgs >> 0x10);
                v9 = (int)*(long __far *)&RFightMsgs;
                v11 = *(int *)(RFightBalloonIndex * 4 + v9);
                v9 = *(int *)(RFightBalloonIndex * 4 + v9 + 2);
                l12 = (int __far *)&CurBalloonCnt;
                in_DX = v9;
                if (CurBalloonCnt < 6) {
                    if ((MapPlane == v2) && (MapPnt <= v6) && ((v6 < (MapPnt + editWidth)) && ((*(int *)0x7d30 <= (v1 + -3)) && (v1 < (*(int *)0x7d30 + editHeight))))) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    in_DX = 0;
                    if (v7) {
                        v10 = *l12;
                        v8 = v10 * 4;
                        *(int __far *)((char __far *)&CurBalloonPnts + v8) = v6 * tileWidth + 8;
                        *(int *)(v8 + -0x7f28) = v1 * tileHeight + 8;
                        v10 = v10 * 2;
                        *(int __far *)((char __far *)&CurBalloonPlane + v10) = v2;
                        *(int __far *)((char __far *)&CurBalloonFlags + v10) = 1;
                        v3 = g_1048_bfd0;
                        *(int __far *)((char __far *)&CurBalloonMsgs + v8) = v11;
                        *(int *)(v8 + 0x7c26) = v9;
                        *l12 = *l12 + 1;
                        in_DX = v9;
                    }
                }
            }
        }
        v11 = g_1048_c04c;
        v3 = g_1048_c048;
        l1e = (int __far *)&EggBalloonCnt;
        if ((EggBalloonCnt == 0) && (-1 < LastEggPnt) && (-1 < *(int *)0x80f6)) {
            in_DX = *(int *)0x80f6;
            *(int __far *)&CurEggPnt = *(int __far *)&LastEggPnt;
            *(int *)0x7d2c = in_DX;
            *(int __far *)&CurEggPlane = *(int __far *)&LastEggPlane;
            EggBalloonCnt = EggBalloonCnt + 1;
            v3 = g_1048_c052;
            *(int *)0xa0e8 = 0;
            *(int __far *)&EggBalloonTicks = 0;
            *(int __far *)&WantEggBalloon = 0;
        }
        if (0 < *l1e) {
            if (GamePaused == 0) {
                v4 = TickCount();
                if ((*(int *)0xa0e8 <= in_DX) && ((*(int *)0xa0e8 < in_DX) || (*(unsigned __far *)&EggBalloonTicks < v4))) {
                    v4 = SRand32();
                    in_DX = (int)v4 >> 0xf;
                    v5 = TickCount();
                    v3 = g_1048_c052;
                    EggBalloonTicks = v4 + v5 + 0xaa;
                    *(int *)0xa0e8 = ((int)v4 >> 0xf) + in_DX + (unsigned)CARRY2(v4, v5) + (unsigned)(0xff55 < (v4 + v5));
                    v6 = SRand4();
                    if (v6 == 0) {
                        *(int __far *)&WantEggBalloon = 1;
                        v3 = g_1048_c056;
                        EggBalloonIndex = EggBalloonIndex + 1;
                        v11 = (int)((unsigned long)*(long __far *)&EggMsgs >> 0x10);
                        v6 = (int)*(long __far *)&EggMsgs;
                        if ((*(int *)(EggBalloonIndex * 4 + v6 + 2) == 0) && (*(int *)(EggBalloonIndex * 4 + v6) == 0)) {
                            *(int __far *)&EggBalloonIndex = 0;
                        }
                    } else {
                        *(int __far *)&WantEggBalloon = 0;
                    }
                }
            }
            v3 = g_1048_bfca;
            if (WantEggBalloon != 0) {
                v6 = CurEggPnt;
                v1 = *(int *)0x7d2c;
                v2 = CurEggPlane;
                v12 = (int)((unsigned long)*(long __far *)&EggMsgs >> 0x10);
                v9 = (int)*(long __far *)&EggMsgs;
                v11 = *(int *)(EggBalloonIndex * 4 + v9);
                v9 = *(int *)(EggBalloonIndex * 4 + v9 + 2);
                l12 = (int __far *)&CurBalloonCnt;
                in_DX = v9;
                if (CurBalloonCnt < 6) {
                    if ((MapPlane == v2) && (MapPnt <= v6) && ((v6 < (MapPnt + editWidth)) && ((*(int *)0x7d30 <= (v1 + -3)) && (v1 < (*(int *)0x7d30 + editHeight))))) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    in_DX = 0;
                    if (v7) {
                        v10 = *l12;
                        v8 = v10 * 4;
                        *(int __far *)((char __far *)&CurBalloonPnts + v8) = v6 * tileWidth + 8;
                        *(int *)(v8 + -0x7f28) = v1 * tileHeight + 8;
                        v10 = v10 * 2;
                        *(int __far *)((char __far *)&CurBalloonPlane + v10) = v2;
                        *(int __far *)((char __far *)&CurBalloonFlags + v10) = 2;
                        v3 = g_1048_bfd0;
                        *(int __far *)((char __far *)&CurBalloonMsgs + v8) = v11;
                        *(int *)(v8 + 0x7c26) = v9;
                        *l12 = *l12 + 1;
                        in_DX = v9;
                    }
                }
            }
        }
        v11 = g_1048_c05e;
        v3 = g_1048_c05a;
        l24 = (int __far *)&QueenBalloonCnt;
        if ((QueenBalloonCnt == 0) && (-1 < LastQueenPnt) && (-1 < *(int *)0x79e0)) {
            in_DX = *(int *)0x79e0;
            *(int __far *)&CurQueenPnt = *(int __far *)&LastQueenPnt;
            *(int *)0x7d66 = in_DX;
            *(int __far *)&CurQueenPlane = *(int __far *)&LastQueenPlane;
            QueenBalloonCnt = QueenBalloonCnt + 1;
            v3 = g_1048_c064;
            *(int *)0x78aa = 0;
            *(int __far *)&QueenBalloonTicks = 0;
            *(int __far *)&WantQueenBalloon = 0;
        }
        if (0 < *l24) {
            if (GamePaused == 0) {
                v4 = TickCount();
                if ((*(int *)0x78aa <= in_DX) && ((*(int *)0x78aa < in_DX) || (*(unsigned __far *)&QueenBalloonTicks < v4))) {
                    v4 = SRand32();
                    in_DX = (int)v4 >> 0xf;
                    v5 = TickCount();
                    v3 = g_1048_c064;
                    QueenBalloonTicks = v4 + v5 + 0xb4;
                    *(int *)0x78aa = ((int)v4 >> 0xf) + in_DX + (unsigned)CARRY2(v4, v5) + (unsigned)(0xff4b < (v4 + v5));
                    v6 = SRand4();
                    if (v6 == 0) {
                        *(int __far *)&WantQueenBalloon = 1;
                        v3 = g_1048_c068;
                        QueenBalloonIndex = QueenBalloonIndex + 1;
                        v11 = (int)((unsigned long)*(long __far *)&QueenMsgs >> 0x10);
                        v6 = (int)*(long __far *)&QueenMsgs;
                        if ((*(int *)(QueenBalloonIndex * 4 + v6 + 2) == 0) && (*(int *)(QueenBalloonIndex * 4 + v6) == 0)) {
                            *(int __far *)&QueenBalloonIndex = 0;
                        }
                    } else {
                        *(int __far *)&WantQueenBalloon = 0;
                    }
                }
            }
            v3 = g_1048_bfca;
            if (WantQueenBalloon != 0) {
                v6 = CurQueenPnt;
                v1 = *(int *)0x7d66;
                v2 = CurQueenPlane;
                v12 = (int)((unsigned long)*(long __far *)&QueenMsgs >> 0x10);
                v9 = (int)*(long __far *)&QueenMsgs;
                v11 = *(int *)(QueenBalloonIndex * 4 + v9);
                v9 = *(int *)(QueenBalloonIndex * 4 + v9 + 2);
                l12 = (int __far *)&CurBalloonCnt;
                in_DX = v9;
                if (CurBalloonCnt < 6) {
                    if ((MapPlane == v2) && (MapPnt <= v6) && ((v6 < (MapPnt + editWidth)) && ((*(int *)0x7d30 <= (v1 + -3)) && (v1 < (*(int *)0x7d30 + editHeight))))) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    in_DX = 0;
                    if (v7) {
                        v10 = *l12;
                        v8 = v10 * 4;
                        *(int __far *)((char __far *)&CurBalloonPnts + v8) = v6 * tileWidth + 8;
                        *(int *)(v8 + -0x7f28) = v1 * tileHeight + 8;
                        v10 = v10 * 2;
                        *(int __far *)((char __far *)&CurBalloonPlane + v10) = v2;
                        *(int __far *)((char __far *)&CurBalloonFlags + v10) = 2;
                        v3 = g_1048_bfd0;
                        *(int __far *)((char __far *)&CurBalloonMsgs + v8) = v11;
                        *(int *)(v8 + 0x7c26) = v9;
                        *l12 = *l12 + 1;
                        in_DX = v9;
                    }
                }
            }
        }
        v11 = g_1048_c070;
        v3 = g_1048_c06c;
        l2a = (int __far *)&RestBalloonCnt;
        if ((RestBalloonCnt == 0) && (-1 < LastRestPnt) && (-1 < *(int *)0x72c6)) {
            in_DX = *(int *)0x72c6;
            *(int __far *)&CurRestPnt = *(int __far *)&LastRestPnt;
            *(int *)0x7d42 = in_DX;
            *(int __far *)&CurRestPlane = *(int __far *)&LastRestPlane;
            RestBalloonCnt = RestBalloonCnt + 1;
            v3 = g_1048_c076;
            *(int *)0x9ce8 = 0;
            *(int __far *)&RestBalloonTicks = 0;
            *(int __far *)&WantRestBalloon = 0;
        }
        if (0 < *l2a) {
            if (GamePaused == 0) {
                v4 = TickCount();
                if ((*(int *)0x9ce8 <= in_DX) && ((*(int *)0x9ce8 < in_DX) || (*(unsigned __far *)&RestBalloonTicks < v4))) {
                    v4 = SRand64();
                    v6 = (int)v4 >> 0xf;
                    v5 = TickCount();
                    v3 = g_1048_c076;
                    RestBalloonTicks = v4 + v5 + 0x78;
                    *(int *)0x9ce8 = ((int)v4 >> 0xf) + v6 + (unsigned)CARRY2(v4, v5) + (unsigned)(0xff87 < (v4 + v5));
                    v6 = SRand2();
                    if (v6 == 0) {
                        *(int __far *)&WantRestBalloon = 1;
                        v3 = g_1048_c07a;
                        RestBalloonIndex = RestBalloonIndex + 1;
                        v11 = (int)((unsigned long)*(long __far *)&RestMsgs >> 0x10);
                        v6 = (int)*(long __far *)&RestMsgs;
                        if ((*(int *)(RestBalloonIndex * 4 + v6 + 2) == 0) && (*(int *)(RestBalloonIndex * 4 + v6) == 0)) {
                            *(int __far *)&RestBalloonIndex = 0;
                        }
                    } else {
                        *(int __far *)&WantRestBalloon = 0;
                    }
                }
            }
            v3 = g_1048_bfca;
            if (WantRestBalloon != 0) {
                v6 = CurRestPnt;
                v1 = *(int *)0x7d42;
                v2 = CurRestPlane;
                v12 = (int)((unsigned long)*(long __far *)&RestMsgs >> 0x10);
                v9 = (int)*(long __far *)&RestMsgs;
                v11 = *(int *)(RestBalloonIndex * 4 + v9);
                v12 = *(int *)(RestBalloonIndex * 4 + v9 + 2);
                l12 = (int __far *)&CurBalloonCnt;
                if (CurBalloonCnt < 6) {
                    if ((MapPlane == v2) && (MapPnt <= v6) && ((v6 < (MapPnt + editWidth)) && ((*(int *)0x7d30 <= (v1 + -3)) && (v1 < (*(int *)0x7d30 + editHeight))))) {
                        v7 = 1;
                    } else {
                        v7 = 0;
                    }
                    if (v7) {
                        v9 = *l12;
                        v10 = v9 * 4;
                        *(int __far *)((char __far *)&CurBalloonPnts + v10) = v6 * tileWidth + 8;
                        *(int *)(v10 + -0x7f28) = v1 * tileHeight + 8;
                        v9 = v9 * 2;
                        *(int __far *)((char __far *)&CurBalloonPlane + v9) = v2;
                        *(int __far *)((char __far *)&CurBalloonFlags + v9) = 2;
                        v3 = g_1048_bfd0;
                        *(int __far *)((char __far *)&CurBalloonMsgs + v10) = v11;
                        *(int *)(v10 + 0x7c26) = v12;
                        *l12 = *l12 + 1;
                    }
                }
            }
        }
    }
    if ((0 < CurBalloonCnt) && (editBufInvalidFlag != 0) && (scrollBarFlag == 0)) {
        editForce = 1;
        INVALIDATERECT(0, 0, 0, 0, win_hwnd);
    }
    return;
}
