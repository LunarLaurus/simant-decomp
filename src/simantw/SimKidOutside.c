// 7:169c OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimKidOutside" is 2384 bytes, declared 2240
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=681 size=144 slots=90 regs_local=44 regs_eval=15 bytes=1683 (patch 0005)
extern int __far BColoniesKilled;
extern int __far BoyDir;
extern int BoyFrame;
extern int BoyHere;
extern int __far BoyIsMowing;
extern int __far BoyMessOn;
extern int __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int __far BoyPx;
extern int __far BoyPy;
extern int __far BoyStandCnt;
extern int __far BoyTurnCnt;
extern int BoyX;
extern int BoyY;
extern int __far CurGameType;
extern int __far CurYardPnt;
extern int __far FootHere;
extern int __far FootTog;
extern int __far FootX;
extern int __far FootY;
extern int __far GrassMap;
extern int __far LastMowX;
extern int __far LastMowY;
extern unsigned char LifeA[];
extern int __far ListIndexA;
extern int __far MeMode;
extern int MePlane;
extern int __far MowX;
extern int __far MowY;
extern int __far NodeNum;
extern int __far RColoniesKilled;
extern int RainOn;
extern int __far SpidOn;
extern int __far YMapPopR;
extern int __far YardCycle;
static int g_1048_c4f6;
static int g_1048_c538;
static int g_1048_25c0;
static int __far g_1040_7a62;
static int g_1048_23a2;
extern void __far FootFall();
extern void __far KillSpider();
extern int __far MacTickCount();
extern int __far SRand1();
extern int __far SRand32();
extern int __far SRand4();
extern void __far YellowDeath();

void __far SimKidOutside(void)
{
    int *v1;
    int *v2;
    int v3;
    char v4;
    unsigned v5;
    int v6;
    int v7;
    int v8;
    int in_DX;
    int *v9;
    int __far *l1e;
    unsigned __far *l1a;
    int __far *l16;
    int __far *l12;
    int __far *le;
    unsigned l6;

    le = (int __far *)&FootHere;
    if ((FootHere != 0) && ((*(unsigned char __far *)&YardCycle & 3) != 0)) {
        return;
    }
    l12 = (int __far *)&BoyIsMowing;
    if (BoyIsMowing == 0) {
        v1 = (int *)0x8a74;
        *v1 = *v1 + -1;
        if (*v1 < 0) {
            v4 = SRand1(3);
            *(unsigned __far *)&BoyDir = (unsigned char)(v4 + *(char __far *)&BoyDir - 1) & 3;
            *(int __far *)&BoyTurnCnt = 4;
        }
    } else if ((LastMowX != BoyPx) || (LastMowY != BoyPy)) {
        v6 = BoyPy;
        l6 = 3;
        do {
            v7 = (int)*(char *)(l6 + 0x25d4) + BoyPx;
            v8 = *(char *)(l6 + 0x25d8) + v6;
            if ((v7 < 0) || (v8 < 0) || (0xb < v7) || (0xf < v8)) {
                in_DX = 0;
            } else {
                in_DX = 1;
            }
            if ((in_DX != 0) && (v5 = 1 << ((unsigned char)v8 & 0x1f), (*(unsigned *)(v7 * 2 + -0x5f4a) & v5) != 0)) {
                v1 = (int *)(v7 * 2 + -0x5f4a);
                *v1 = *v1 - v5;
                goto LAB_1030_179d;
            }
            l6 = l6 - 1;
        } while (-1 < (int)l6);
        if (BoyPx < 0xb) {
            if (v6 < 0xf) {
                if (v6 < 1) {
                    v5 = MacTickCount();
                    v3 = g_1048_c4f6;
                    in_DX = in_DX + (unsigned)(0xfed3 < v5);
                    BoyMsgCnt = v5 + 300;
                    *(int *)0x7d4c = in_DX;
                    *(int __far *)&BoyMessOn = 1;
                    *(int __far *)&BoyMsgOffset = 6;
                    BoyHere = 4;
                    *(int __far *)&BoyDir = 2;
                } else {
                    l6 = *(unsigned char __far *)&YardCycle & 3;
LAB_1030_179d:
                    *(unsigned __far *)&BoyDir = l6;
                }
            } else {
                *(int __far *)&BoyDir = 1;
            }
        } else {
            *(int __far *)&BoyDir = 0;
        }
    }
    switch (BoyHere) {
    case 1:
        v6 = SRand1(900);
        if (v6 == 0) {
            v5 = MacTickCount();
            v3 = g_1048_c4f6;
            BoyMsgCnt = v5 + 300;
            *(int *)0x7d4c = in_DX + (unsigned)(0xfed3 < v5);
            *(int __far *)&BoyMessOn = 1;
            *(int __far *)&BoyMsgOffset = 1;
            BoyHere = 2;
        } else {
            v6 = SRand1(600);
            if ((v6 == 0) || (CurGameType == 3) || (CurGameType == 0)) {
                v5 = MacTickCount();
                v3 = g_1048_c4f6;
                BoyMsgCnt = v5 + 300;
                *(int *)0x7d4c = in_DX + (unsigned)(0xfed3 < v5);
                *(int __far *)&BoyMessOn = 1;
                *(int __far *)&BoyMsgOffset = 2;
            } else {
                v6 = SRand1(200);
                if (v6 == 0) {
                    v6 = SRand1(8);
                    if ((v6 + 7) < 0x17) {
                        v5 = MacTickCount();
                        v3 = g_1048_c4f6;
                        BoyMsgCnt = v5 + 300;
                        *(int *)0x7d4c = in_DX + (unsigned)(0xfed3 < v5);
                        *(int __far *)&BoyMessOn = 1;
                        BoyMsgOffset = v6 + 7;
                    }
                }
                if (RainOn == 0) {
                    goto LAB_1030_1b76;
                }
            }
            BoyHere = 5;
        }
        break;
    case 2:
        l16 = (int __far *)&BoyPy;
        if (BoyPy < 0xc) {
LAB_1030_1973:
            *(int __far *)&BoyDir = 2;
        } else if (*l16 < 0xd) {
            if (BoyPx < 4) {
                BoyHere = 3;
                *(int __far *)&LastMowX = 3;
                *(int __far *)&LastMowY = 0xd;
                *l12 = 1;
                v3 = g_1048_c538;
                *(int __far *)&GrassMap = 0;
                *(int *)0xa0b8 = 0;
                *(int *)0xa0ba = 0;
                v9 = (int *)0xa0bc;
                for (v6 = 9; v6 != 0; v6 = v6 + -1) {
                    v2 = v9;
                    v9 = v9 + 1;
                    *v2 = 0xffff;
                }
                *(int __far *)&BoyDir = 2;
                BoyX = 0x7d;
                BoyY = 0xaa;
            } else {
LAB_1030_19a6:
                *(int __far *)&BoyDir = 3;
            }
        } else {
LAB_1030_198b:
            *(int __far *)&BoyDir = 0;
        }
        break;
    case 3:
        v6 = SRand1(100);
        if (v6 == 0) {
            v6 = SRand1(3);
            if ((v6 + 3) < 0x17) {
                v5 = MacTickCount();
                v3 = g_1048_c4f6;
                in_DX = in_DX + (unsigned)(0xfed3 < v5);
                BoyMsgCnt = v5 + 300;
                *(int *)0x7d4c = in_DX;
                *(int __far *)&BoyMessOn = 1;
                BoyMsgOffset = v6 + 3;
            }
        }
        v6 = SRand1(200);
        if (v6 == 0) {
            v5 = MacTickCount();
            v3 = g_1048_c4f6;
            BoyMsgCnt = v5 + 300;
            *(int *)0x7d4c = in_DX + (unsigned)(0xfed3 < v5);
            *(int __far *)&BoyMessOn = 1;
            *(int __far *)&BoyMsgOffset = 6;
            BoyHere = 4;
        }
        *(int __far *)&LastMowX = *(int __far *)&BoyPx;
        *(int __far *)&LastMowY = *(int __far *)&BoyPy;
        *l12 = 1;
        break;
    case 4:
        l16 = (int __far *)&BoyPy;
        if (BoyPy < 0xc) {
            *(int __far *)&BoyDir = 2;
        } else if (*l16 < 0xd) {
            if (BoyPx < 4) {
                BoyHere = 5;
                *l12 = 0;
            } else {
                *(int __far *)&BoyDir = 3;
            }
        } else {
            *(int __far *)&BoyDir = 0;
        }
        *(int __far *)&LastMowX = *(int __far *)&BoyPx;
        LastMowY = *l16;
        break;
    case 5:
        if (BoyPy < 5) {
            goto LAB_1030_1973;
        }
        if (5 < BoyPy) {
            goto LAB_1030_198b;
        }
        if (3 < BoyPx) {
            goto LAB_1030_19a6;
        }
        BoyHere = 1;
        break;
    }
LAB_1030_1b76:
    l1a = (unsigned __far *)&BoyDir;
    BoyFrame = (int)(char)((unsigned char *)&g_1048_25c0)[BoyDir] + (int)*(char *)((*(unsigned char __far *)&YardCycle & 3) + 0x25bc);
    if (*l12 == 0) {
        l1e = (int __far *)&BoyStandCnt;
        if (BoyStandCnt == 0) {
            v6 = SRand32();
            if (v6 == 0) {
                *l1e = 0x14;
            }
            goto LAB_1030_1bb2;
        }
        *l1e = *l1e + -1;
        BoyFrame = *l1a + 0x14;
    } else {
        BoyFrame = BoyFrame + 100;
LAB_1030_1bb2:
        BoyX = BoyX + *(char *)(*l1a + 0x8a76);
        BoyY = BoyY + *(char *)(*l1a + 0x8a7a);
    }
    v6 = BoyY + BoyX + -200;
    BoyPx = v6 / 0x1c;
    v7 = BoyY + -0x26;
    BoyPy = v7 / 10;
    if (BoyPy < 0) {
        BoyPy = 0;
    }
    if (0xf < BoyPy) {
        BoyPy = 0xf;
    }
    if (BoyPx < 0) {
        BoyPx = 0;
    }
    if (0xb < BoyPx) {
        BoyPx = 0xb;
    }
    if (*l12 == 0) {
        if (BoyPy < 1) {
            *l1a = 2;
        } else if (0xe < BoyPy) {
            *l1a = 0;
        }
        if (BoyPx < 0xb) {
            if (BoyPy < 5) {
                if (3 < BoyPx) {
                    goto LAB_1030_1cfe;
                }
            } else {
                if ((2 < BoyPx) || (*l1a = 0, 5 < BoyPy)) {
                    goto LAB_1030_1cfe;
                }
                if (BoyHere != 3) {
                    NodeNum = 0x15;
                    goto LAB_1030_1cfe;
                }
            }
            *l1a = 1;
        } else {
            *l1a = 3;
        }
    }
LAB_1030_1cfe:
    *le = 0;
    FootTog = (unsigned)(FootTog == 0);
    if ((BoyPy == g_1040_7a62) && (BoyPx == CurYardPnt)) {
        *le = 1;
        FootX = (unsigned char)((char)(v6 % 0x1c) * '\x04' + 6) & 0x7f;
        FootY = ((v7 % 10 + 1) * 6) & 0x3f;
        v6 = (*l1a & 3) * 2;
        MowX = FootX + *(int *)(v6 + 0x25c4);
        MowY = FootY + *(int *)(v6 + 0x25cc);
        if ((*l1a & 1) == 0) {
            if (FootTog == 0) {
                FootX = FootX - 6;
            } else {
                FootX = FootX + 6;
            }
        } else if (FootTog == 0) {
            FootY = FootY - 6;
        } else {
            FootY = FootY + 6;
        }
        FootFall(*(int __far *)&FootX, *(int __far *)&FootY);
        if ((*l12 != 0) && (CurGameType != 0)) {
            v6 = ListIndexA;
            while (v7 = v6, 0 < v7) {
                v6 = v7 + -1;
                if ((*(char *)(v7 + 0x2f61) != '\0') && (v8 = SRand4(), v8 != 0)) {
                    ((unsigned char *)LifeA)[(unsigned)*(unsigned char *)(v7 + 0x278d) + (*(unsigned *)((int)(int *)&g_1048_23a2 + v7 + 1) & 0xff) * 0x40] = 0;
                    *(unsigned char *)(v7 + 0x2f61) = 0;
                }
            }
            if ((SpidOn != 0) && (v6 = SRand4(), v6 != 0)) {
                KillSpider();
            }
            if ((MeMode < 2) && (MePlane == 1) && (v6 = SRand4(), v6 != 0)) {
                YellowDeath(6);
            }
        }
    } else if (*l12 != 0) {
        v6 = BoyPx * 0x10 + BoyPy;
        v5 = (unsigned)*(unsigned char *)(v6 + 0xa4);
        if (v5 != 0) {
            v7 = v5 - ((int)v5 >> 2);
            if (v7 == 0) {
                BColoniesKilled = BColoniesKilled + 1;
            }
            *(unsigned char *)(v6 + 0xa4) = (char)v7;
        }
        v5 = (unsigned)*(unsigned char __far *)((char __far *)&YMapPopR + v6);
        if (v5 != 0) {
            v7 = v5 - ((int)v5 >> 2);
            if (v7 == 0) {
                RColoniesKilled = RColoniesKilled + 1;
            }
            *(unsigned char __far *)((char __far *)&YMapPopR + v6) = (char)v7;
        }
    }
}
