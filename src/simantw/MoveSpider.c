// 5:4704 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_MoveSpider" is 3356 bytes, declared 3165
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=814 size=191 slots=141 regs_local=66 regs_eval=35 bytes=2341 (patch 0005)
extern int __far AlistT;
extern int __far AlistX;
extern int __far AlistY;
extern int __far CurGameType;
extern int __far DeathCnt;
extern int __far EatCnt;
extern unsigned char LifeA[];
extern unsigned char MapA[];
extern int __far MeCmd;
extern int MeDir;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int __far MeSMode;
extern int MeType;
extern int __far OptionStates;
extern int __far RevSpider;
extern int __far SCorpseBase;
extern int __far SMode;
extern int __far Scycle;
extern int __far Scycle2;
extern int __far SeatX;
extern int __far SeatY;
extern int __far SpX;
extern int __far SpY;
extern int __far SpidBurpCnt;
extern int SpidDir;
extern int __far SpidOn;
extern int __far SpidRevenge;
extern int SpidX;
extern int SpidY;
extern int __far Starg;
extern int __far StargLife;
extern int __far SuserX;
extern int __far SuserY;
extern int __far TERRAINset;
static int DAT_1048_c448;
static int DAT_1048_c440;
static int DAT_1048_c43c;
static int DAT_1048_c44c;
static int DAT_1048_c438;
static int DAT_1048_c436;
static int DAT_1048_c464;
static int DAT_1048_c462;
static int DAT_1048_c456;
extern void __far DeadAntHere();
extern void __far DropFoodA();
extern int __far GetBestDir();
extern int __far GetDir();
extern int __far GetDis();
extern void __far GotoMyAnt();
extern int __far IsValidA();
extern void __far MoveMyLife();
extern void __far PictStrnDialog();
extern int __far SFoundAnt();
extern int __far SRand1();
extern int __far SRand2();
extern int __far SRand256();
extern int __far SRand4();
extern void __far SpiderScan();
extern void __far YellowDeath();
extern void __far myBeginSound();

void __far MoveSpider(void)
{
    int *piVar1;
    unsigned *puVar2;
    char cVar3;
    int iVar4;
    int iVar5;
    unsigned uVar6;
    int uVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    unsigned uVar11;
    char *pcVar12;
    int __far *local_30;
    int __far *local_2c;
    int __far *local_28;
    int __far *local_24;
    int __far *local_20;
    int __far *local_1c;
    int __far *local_18;
    int __far *local_14;
    char local_10;
    char local_e;
    int local_a;

    pcVar12 = (char *)".\n";
    *(unsigned __far *)&Scycle2 = (Scycle2 + 1U) & 0x3ff;
    iVar4 = SpidX >> 4;
    iVar5 = SpidY >> 4;
    local_14 = (int __far *)&MeMode;
    if ((MeMode == 1) && (local_18 = (int __far *)(((long)DAT_1048_c448 << 16) | (unsigned)(int *)0x729e), SMode != 2) && (SMode != 3)) {
        switch (MeSMode) {
        case 7:
            iVar4 = SFoundAnt();
            local_1c = (int __far *)&Starg;
            Starg = iVar4;
            if (iVar4 != -2) {
                goto LAB_1020_4785;
            }
            break;
        case 8:
            SpiderScan();
            break;
        }
        local_20 = (int __far *)&SuserY;
        local_24 = (int __far *)&SuserX;
        iVar4 = GetDis(MeLocX, *(long *)&MeLocY, *(int __far *)&SuserX, *(int __far *)&SuserY);
        if (iVar4 < 1) {
            *(int __far *)&Scycle = 2;
            return;
        }
        iVar5 = GetBestDir(1, MeLocX, *(long *)&MeLocY, *local_24, *local_20);
        if (iVar5 == -1) {
            return;
        }
        if (iVar5 == -2) {
            iVar5 = GetDir(MeLocX, *(long *)&MeLocY, *local_24, *local_20);
            iVar5 = iVar5 + -1;
            if (iVar5 < 0) {
                return;
            }
        }
        SpidDir = (int)*(char *)(SpidDir * 8 + iVar5 + 0x24);
        if ((MeCmd == 0) || (iVar4 < 3)) {
            iVar4 = SpidDir;
            SpidX = SpidX + (int)*(char __far *)((char __far *)&SpX + iVar4);
            SpidY = SpidY + (int)*(char __far *)((char __far *)&SpY + iVar4);
            uVar6 = Scycle + 1;
        } else {
            iVar4 = SpidDir;
            SpidX = SpidX + *(char __far *)((char __far *)&SpX + iVar4) * 5;
            SpidY = SpidY + *(char __far *)((char __far *)&SpY + iVar4) * 5;
            uVar6 = Scycle + 2;
        }
        Scycle = uVar6 & 0x3ff;
        MeLocX = SpidX >> 4;
        MeLocY = SpidY >> 4;
LAB_1020_491e:
        if (OptionStates == 0) {
            return;
        }
        GotoMyAnt();
        return;
    }
    local_28 = (int __far *)&SpidOn;
    if (SpidOn == 0) {
        if (CurGameType == 0) {
            return;
        }
        iVar4 = SRand1(300);
        if (iVar4 != 0) {
            return;
        }
        uVar7 = SRand1(0x400);
        SpidX = CONCAT11((char)((unsigned)uVar7 >> 8) + '\x02', (char)uVar7);
        *local_28 = 1;
        *(int __far *)&SMode = 1;
        *(int __far *)&RevSpider = 0;
        iVar4 = SRand1(2);
        if (iVar4 != 0) {
            SpidY = 1;
            SpidDir = 4;
            return;
        }
        SpidY = 0x3ff;
        SpidDir = 0;
        return;
    }
    if (((*(unsigned char __far *)&Scycle2 & 3) == 0) && (local_18 = (int __far *)(((long)DAT_1048_c448 << 16) | (unsigned)(int *)0x729e), SMode < 5)) {
        local_a = 0;
        iVar9 = -1;
        do {
            iVar8 = -1;
            do {
                iVar10 = iVar5 + iVar8;
                if ((-1 < (iVar9 + iVar4)) && ((iVar4 + iVar9) < 0x80) && (-1 < iVar10) && ((iVar10 < 0x40) && (((unsigned char *)LifeA)[iVar10 + (iVar4 + iVar9) * 0x40] != '\0'))) {
                    local_a = local_a + 1;
                }
                iVar8 = iVar8 + 1;
            } while (iVar8 < 3);
            iVar9 = iVar9 + 1;
        } while (iVar9 < 3);
        if (8 < local_a) {
            *local_18 = 5;
            *(int __far *)&DeathCnt = 500;
            *(int __far *)&Scycle = 0;
            if (*local_14 == 1) {
                *local_14 = 0;
                YellowDeath(3);
                return;
            }
            PictStrnDialog(0, 0x273e, 0);
            uVar7 = DAT_1048_c440;
            local_2c = (int __far *)&SpidRevenge;
            if (SpidRevenge < 5) {
                SpidRevenge = SpidRevenge + 1;
            }
            if (*local_2c < 3) {
                return;
            }
            if (*local_2c < 5) {
                *(int __far *)&MeSMode = 7;
            } else {
                *(int __far *)&MeSMode = 8;
            }
            if (SpidRevenge < 6) {
                return;
            }
            iVar4 = SRand2();
            if (iVar4 != 0) {
                return;
            }
            *local_2c = 0;
            *(int __far *)&MeSMode = 0;
            return;
        }
        if (4 < local_a) {
            *local_18 = 4;
        }
    }
    local_18 = (int __far *)&SMode;
    if ((SMode < 4) && (MeSMode == 8)) {
        SpiderScan();
    }
    switch (*local_18) {
    case 0:
        *(int __far *)&Scycle = 2;
        iVar4 = SRand1(0x96);
        if (iVar4 == 0) {
            *local_18 = 1;
        }
        iVar4 = SFoundAnt();
        local_1c = (int __far *)&Starg;
        Starg = iVar4;
        if (iVar4 != -2) {
LAB_1020_4785:
            *local_18 = 2;
            if (-1 < *local_1c) {
                *(unsigned __far *)&StargLife = (unsigned)*(unsigned char *)(*local_1c + 0x2f62);
                return;
            }
            *(int __far *)&StargLife = 0xff;
            return;
        }
        iVar4 = SRand1(0x1e);
        if (iVar4 == 0) {
            iVar4 = SRand1(8);
            SpidDir = (int)*(char *)(iVar4 + SpidDir * 8 + 0x24);
        }
        if (MeSMode == 8) {
            SpiderScan();
        }
        break;
    case 1:
        if (RevSpider == 0) {
            iVar4 = (int)*(char __far *)((char __far *)&SpX + SpidDir);
            iVar5 = (int)*(char __far *)((char __far *)&SpY + SpidDir);
            uVar6 = Scycle + 1;
        } else {
            iVar4 = -(int)*(char __far *)((char __far *)&SpX + SpidDir);
            iVar5 = -(int)*(char __far *)((char __far *)&SpY + SpidDir);
            uVar6 = Scycle - 1;
        }
        SpidY = SpidY + iVar5;
        SpidX = SpidX + iVar4;
        *(unsigned __far *)&Scycle = uVar6 & 0x3ff;
        iVar4 = SRand1(0x14);
        if (iVar4 == 0) {
            iVar4 = SRand1(8);
            SpidDir = (int)*(char *)(iVar4 + SpidDir * 8 + 0x24);
        }
        iVar4 = SFoundAnt();
        local_1c = (int __far *)&Starg;
        Starg = iVar4;
        if (iVar4 != -2) {
            goto LAB_1020_4785;
        }
        goto LAB_1020_5058;
    case 2:
        if (Starg < 0) {
            if (1 < MePlane) {
                goto LAB_1020_4d71;
            }
        } else if (((*(unsigned char __far *)((char __far *)&AlistT + Starg) ^ (unsigned char)StargLife) & 0xf0) != 0) {
            *local_18 = 0;
            Starg = -2;
            if (*local_14 != 1) {
                Starg = -2;
                return;
            }
            iVar4 = SpidY >> 4;
            SuserX = SpidX >> 4;
            SuserY = iVar4;
            MeLocX = SuserX;
            MeLocY = iVar4;
            if (MeSMode == 6) {
                MeSMode = 0;
            }
            goto LAB_1020_491e;
        }
        if (Starg < 0) {
            iVar9 = MeLocY - iVar5;
            iVar8 = MeLocX - iVar4;
            if (iVar8 < 0) {
                iVar8 = -iVar8;
            }
            if (iVar9 < 0) {
                iVar9 = -iVar9;
            }
            iVar9 = iVar9 + iVar8;
        } else {
            iVar9 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + Starg) - iVar5;
            iVar8 = (*(unsigned __far *)((char __far *)&AlistX + Starg) & 0xff) - iVar4;
            if (iVar8 < 0) {
                iVar8 = -iVar8;
            }
            if (iVar9 < 0) {
                iVar9 = -iVar9;
            }
            iVar9 = iVar9 + iVar8;
        }
        if ((0x40 < iVar9) && (*local_14 != 1)) {
LAB_1020_4d71:
            *local_18 = 0;
            Starg = -2;
            return;
        }
        pcVar12 = 0;
        if (1 < iVar9) {
            if (Starg < 0) {
                uVar6 = *(unsigned *)&MeLocY;
                uVar11 = *(unsigned *)&MeLocX;
            } else {
                uVar6 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + Starg);
                uVar11 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + Starg);
            }
            iVar4 = GetDir(iVar4, iVar5, uVar11, uVar6);
            SpidDir = (int)*(char *)(SpidDir * 8 + iVar4 + 0x23);
            if (Starg < 0) {
                uVar7 = 0x7e;
            } else {
                uVar7 = 0xfffb;
            }
            myBeginSound(0x2f, 0, uVar7);
            if (RevSpider == 0) {
                iVar4 = SpidDir;
                SpidX = SpidX + *(char __far *)((char __far *)&SpX + iVar4) * 5;
                SpidY = SpidY + *(char __far *)((char __far *)&SpY + iVar4) * 5;
                uVar7 = *(int *)&DAT_1048_c43c;
                uVar6 = Scycle + 2;
            } else {
                iVar4 = SpidDir;
                SpidX = SpidX + *(char __far *)((char __far *)&SpX + iVar4) * -5;
                SpidY = SpidY + *(char __far *)((char __far *)&SpY + iVar4) * -5;
                uVar7 = *(int *)&DAT_1048_c43c;
                uVar6 = Scycle - 2;
            }
            *(unsigned __far *)&Scycle = uVar6 & 0x3ff;
            if (*local_14 == 1) {
                MeLocX = SpidX >> 4;
                MeLocY = SpidY >> 4;
                if (OptionStates != 0) {
                    GotoMyAnt();
                }
            }
            break;
        }
        *local_18 = 3;
        SpidX = (*(unsigned *)&SpidX & 0xfff0) + 8;
        SpidY = (*(unsigned *)&SpidY & 0xfff0) + 8;
    case 3:
        if (*local_14 == 1) {
            MeLocX = SpidX >> 4;
            MeLocY = SpidY >> 4;
            if (MeSMode == 6) {
                *(int __far *)&MeSMode = 0;
            }
            if (OptionStates != 0) {
                GotoMyAnt();
            }
        }
        uVar7 = *(int *)&DAT_1048_c44c;
        local_1c = (int __far *)&Starg;
        if (Starg == -2) {
LAB_1020_51cf:
            uVar6 = (*(char __far *)((char __far *)&SeatX + SpidDir) + iVar4) & 0x7f;
            uVar11 = (*(char __far *)((char __far *)&SeatY + SpidDir) + iVar5) & 0x3f;
            if ((TERRAINset == 0) && ((unsigned char)((unsigned char *)MapA)[uVar6 * 0x40 + uVar11] < 0x18)) {
                cVar3 = SRand4();
                ((unsigned char *)MapA)[uVar6 * 0x40 + uVar11] = cVar3 + *(char __far *)&SCorpseBase + 0x10;
            }
            uVar7 = *(int *)&DAT_1048_c438;
            if (0 < EatCnt) {
                EatCnt = EatCnt + -1;
                if (((EatCnt % 10) == 0) && (iVar4 = SRand2(), iVar4 != 0)) {
                    iVar4 = SRand256(0xfffb);
                    myBeginSound(0x2c, iVar4 * 8 + 0x2777);
                }
                break;
            }
            uVar7 = *(int *)&DAT_1048_c436;
            piVar1 = (int *)0x8072;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (*(int __far *)&SpidBurpCnt = 10, *(int *)0x85fc != 0) && (iVar9 = SRand2(), iVar9 == 0)) {
                myBeginSound(10, 0, 10);
            }
            DeadAntHere(uVar6, uVar11, *(int __far *)&SCorpseBase);
        } else {
            if (Starg < 0) {
                local_e = (char)iVar5;
                local_10 = (char)iVar4;
                MoveMyLife(*(int *)&MePlane, (*(char __far *)((char __far *)&SeatX + SpidDir) + local_10) & 0x7f, (*(char __far *)((char __far *)&SeatY + SpidDir) + local_e) & 0x3f, *(int *)&MeType, *(int *)&MeDir);
                YellowDeath(1);
                *(int __far *)&SCorpseBase = 0;
LAB_1020_51ab:
                *local_1c = -2;
                if (MeSMode < 7) {
                    uVar7 = 0x32;
                } else {
                    uVar7 = 0xb;
                }
                *(int __far *)&EatCnt = uVar7;
                goto LAB_1020_51cf;
            }
            if ((((unsigned char)*(unsigned __far *)&StargLife ^ *(unsigned char __far *)((char __far *)&AlistT + Starg)) & 0xf0) == 0) {
                if ((*(unsigned __far *)&StargLife & 0x80) == 0) {
                    uVar7 = *(int *)&DAT_1048_c464;
                    puVar2 = (unsigned *)0x76a0;
                    uVar6 = *puVar2;
                    *puVar2 = *puVar2 + 1;
                    *(int *)0x76a2 = *(int *)0x76a2 + (unsigned)(0xfffe < uVar6);
                    *(int __far *)&SCorpseBase = 0;
                } else {
                    uVar7 = *(int *)&DAT_1048_c462;
                    puVar2 = (unsigned *)0x7d5c;
                    uVar6 = *puVar2;
                    *puVar2 = *puVar2 + 1;
                    *(int *)0x7d5e = *(int *)0x7d5e + (unsigned)(0xfffe < uVar6);
                    *(int __far *)&SCorpseBase = 4;
                }
                iVar9 = *local_1c;
                uVar7 = *(int *)&DAT_1048_c456;
                ((unsigned char *)LifeA)[(unsigned)*(unsigned char __far *)((char __far *)&AlistY + iVar9) + (*(unsigned __far *)((char __far *)&AlistX + iVar9) & 0xff) * 0x40] = 0;
                *(unsigned char __far *)((char __far *)&AlistT + iVar9) = 0;
                goto LAB_1020_51ab;
            }
            *local_1c = -2;
        }
        *local_18 = 0;
        if (*local_14 == 1) {
            if (MeSMode == 6) {
                *(int __far *)&MeSMode = 0;
            }
            SuserX = iVar4;
            SuserY = iVar5;
        }
        break;
    case 4:
        iVar4 = SRand1(8);
        SpidDir = (int)*(char *)(iVar4 + SpidDir * 8 + 0x24);
        if (RevSpider == 0) {
            iVar4 = *(char __far *)((char __far *)&SpX + SpidDir) * 5;
            iVar5 = *(char __far *)((char __far *)&SpY + SpidDir) * 5;
            uVar6 = Scycle + 2;
        } else {
            iVar4 = *(char __far *)((char __far *)&SpX + SpidDir) * -5;
            iVar5 = *(char __far *)((char __far *)&SpY + SpidDir) * -5;
            uVar6 = Scycle - 2;
        }
        SpidY = SpidY + iVar5;
        SpidX = SpidX + iVar4;
        *(unsigned __far *)&Scycle = uVar6 & 0x3ff;
LAB_1020_5058:
        iVar4 = SRand1(0x32);
        if (iVar4 == 0) {
            *local_18 = 0;
            *(int __far *)&Scycle = 2;
        }
        break;
    case 5:
        local_30 = (int __far *)&DeathCnt;
        piVar1 = (int *)0x72e0;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
            *local_28 = 0;
            *local_18 = 0;
            DropFoodA(iVar4, iVar5);
            DropFoodA(iVar4, iVar5);
            DropFoodA(iVar4, iVar5);
            return;
        }
        iVar4 = SRand1(1000);
        if (iVar4 < *local_30) {
            if (*local_30 < 0x191) {
                iVar4 = SRand1(2);
                iVar4 = iVar4 + 2;
            } else {
                iVar4 = SRand1(3);
                iVar4 = iVar4 + 1;
            }
            Scycle = iVar4;
        }
    }
    iVar4 = IsValidA(SpidX >> 4, SpidY >> 4);
    if ((iVar4 == 0) && (*local_28 = 0, *local_14 == 1)) {
        *local_14 = 0;
        YellowDeath(4);
    }
    if ((TERRAINset != 0) && (0x90 < (unsigned char)((unsigned char *)MapA)[(SpidY >> 4) + (*(unsigned *)&SpidX & 0xfff0) * 4])) {
        *local_28 = 0;
    }
}
