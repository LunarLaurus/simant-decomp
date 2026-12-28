// 4:67de OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CheatKeys" is 1176 bytes, declared 1155
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=229 size=21 slots=10 regs_local=13 regs_eval=5 bytes=768 (patch 0005)
extern int __far AlwaysHealthy;
extern int __far BColoniesStarted;
extern int HealthB;
extern int HealthR;
extern int __far Invincible;
extern int MeHealth;
extern int MeLocX;
extern int MeLocY;
extern int __far NeverHungry;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far RColoniesStarted;
extern int __far RevSpider;
extern int __far SimAntClientFlag;
extern int __far SimAntClientNum;
extern int __far SimAntDataFlag;
extern int __far SimAntServerFlag;
extern int __far SimAntServerNum;
extern int hInst;
extern int __far ncbHead;
extern int __far ncbTail;
extern int rootWnd;
extern int theNetBiosBuffer;
extern int theNetBiosBufferH;
static int DAT_1048_1d8c;
static int DAT_1048_c2a4;
static int DAT_1048_c2a6;
static int DAT_1048_003e;
extern int __far DrawSimPayoff();
extern int __far GtInitiateDDE();
extern void __far GtRegisterClass();
extern void __far InvalQueenStorageDisp();
extern int __far MakeBlkQueen();
extern void __far MakeNewHoleB();
extern void __far MakeNewHoleR();
extern int __far MakeRedQueen();
extern int __far NbAddName();
extern int __far NbCheck();
extern void __far NbPostListen();
extern int __far PictStrnDialog();
extern void __far PlaceEggB();
extern void __far PlaceEggR();
extern int __far RRand();
extern int __far SRand2();
extern int __far SRand8();
extern int __far SetMyHealth();
extern void __far SetSimCursor();
extern void __far UpdateEverything();
extern void __far WinPrintf();
extern void __far access();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern int __far myBeginSound();
extern void __far myBeginSoundList();

void __far CheatKeys(int param_1)
{
    char *pcVar1;
    unsigned char uVar2;
    unsigned uVar3;
    int iVar4;
    int iVar5;
    int uVar6;
    int uVar7;
    int in_DX;
    int iVar8;
    char *pcVar9;
    char *pcVar10;
    int __far *local_8;

    WinPrintf((char *)"CHEAT %d", (char *)".\n", param_1);
    switch (param_1) {
    case 0:
        myBeginSound(10, 0, 0x7e);
        QueenStorageR = QueenStorageR + 10;
        break;
    case 1:
        myBeginSound(1, 0, 0x7e);
        uVar6 = 100;
        goto LAB_1018_6860;
    case 2:
        myBeginSound(1, 0, 0x7e);
        uVar6 = 1;
LAB_1018_6860:
        SetMyHealth(uVar6);
        break;
    case 3:
        uVar6 = 0x2724;
        goto LAB_1018_6883;
    case 4:
        PictStrnDialog(0, 0x2726, 0);
        UpdateEverything();
        SetSimCursor(6);
        myBeginSoundList(0);
        SetSimCursor(0);
        uVar6 = 0x2728;
LAB_1018_6883:
        PictStrnDialog(0, uVar6, 0);
        break;
    case 5:
        iVar5 = 0;
        do {
            MakeNewHoleB(iVar5);
            iVar5 = iVar5 + 1;
        } while (iVar5 < 0x40);
        break;
    case 6:
        iVar5 = 0;
        do {
            MakeNewHoleR(iVar5);
            iVar5 = iVar5 + 1;
        } while (iVar5 < 0x40);
        break;
    case 7:
        MakeBlkQueen(MeLocX + 2, *(long *)&MeLocY, 2);
        break;
    case 8:
        MakeRedQueen(MeLocX + 2, *(long *)&MeLocY, 2);
        break;
    case 9:
        iVar5 = 0x10;
        do {
            iVar8 = RRand(6);
            iVar8 = SRand8(iVar8 + 1);
            pcVar9 = (char *)SRand8(*(char *)(iVar8 + 8) + *(long *)&MeLocY);
            PlaceEggB(*pcVar9 + MeLocX);
            iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        break;
    case 10:
        iVar5 = 0x10;
        do {
            iVar8 = RRand(6);
            iVar8 = SRand8(iVar8 + 0x81);
            pcVar9 = (char *)SRand8(*(char *)(iVar8 + 8) + *(long *)&MeLocY);
            PlaceEggR(*pcVar9 + MeLocX);
            iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        break;
    case 0xb:
        HealthB = 100;
        break;
    case 0xc:
        HealthR = 100;
        break;
    case 0xd:
        HealthR = 0;
        break;
    case 0xe:
        *(int __far *)&AlwaysHealthy = 0;
        HealthB = 0;
        break;
    case 0xf:
        QueenStorageB = QueenStorageB + 10;
        InvalQueenStorageDisp();
        uVar6 = 0x29;
        goto LAB_1018_69f0;
    case 0x10:
        uVar3 = (unsigned)(Invincible == 0);
        Invincible = uVar3;
        goto LAB_1018_6a0b;
    case 0x11:
        uVar3 = (unsigned)(RevSpider == 0);
        RevSpider = uVar3;
LAB_1018_6a0b:
        if (uVar3 == 0) {
LAB_1018_6a18:
            uVar6 = 1;
        } else {
LAB_1018_6a0f:
            uVar6 = 2;
        }
LAB_1018_69f0:
        myBeginSound(uVar6, 0, 0x7e);
        break;
    case 0x12:
        myBeginSound(2, 0, 0x7e);
        iVar5 = 0;
        do {
            iVar8 = 0;
            BColoniesStarted = BColoniesStarted + 0x10;
            do {
                pcVar1 = (char *)(iVar8 + iVar5 + 0xa4);
                *pcVar1 = *pcVar1 + '\x04';
                iVar8 = iVar8 + 1;
            } while (iVar8 < 0x10);
            iVar5 = iVar5 + 0x10;
        } while (iVar5 < 0xc0);
        break;
    case 0x13:
        myBeginSound(1, 0, 0x7e);
        iVar5 = 0;
        do {
            iVar8 = 0;
            do {
                iVar4 = SRand2();
                if (iVar4 == 0) {
                    pcVar1 = (char *)(iVar8 + iVar5 + 0xa4);
                    *pcVar1 = *pcVar1 + '\x01';
                    BColoniesStarted = BColoniesStarted + 1;
                } else {
                    pcVar1 = (char *)(iVar8 + iVar5 + 0x164);
                    *pcVar1 = *pcVar1 + '\x01';
                    RColoniesStarted = RColoniesStarted + 1;
                }
                iVar8 = iVar8 + 1;
            } while (iVar8 < 0x10);
            iVar5 = iVar5 + 0x10;
        } while (iVar5 < 0xc0);
        return;
    case 0x14:
        DrawSimPayoff();
        return;
    case 0x15:
        NeverHungry = (unsigned)(NeverHungry == 0);
        if (NeverHungry != 0) {
            MeHealth = 100;
            goto LAB_1018_6a0f;
        }
        goto LAB_1018_6a18;
    case 0x16:
        AlwaysHealthy = (unsigned)(AlwaysHealthy == 0);
        if (AlwaysHealthy == 0) {
            goto LAB_1018_6a18;
        }
        HealthB = 100;
        goto LAB_1018_6a0f;
    case 0x17:
        if (DAT_1048_1d8c == 0) {
            GtRegisterClass(hInst);
            DAT_1048_1d8c = 1;
        }
        iVar5 = GtInitiateDDE(rootWnd, hInst);
        if (iVar5 != 0) {
            *(int __far *)&SimAntDataFlag = 1;
            return;
        }
        pcVar10 = (char *)"Unable to access database.";
        pcVar9 = (char *)"SimAnt For Windows";
        goto LAB_1018_6c56;
    case 0x18:
        iVar5 = NbCheck();
        if (iVar5 != 0) {
            *(int __far *)&SimAntServerFlag = 1;
            uVar2 = NbAddName((char *)"SERVANT", (char *)".\n");
            *(unsigned char __far *)&SimAntServerNum = uVar2;
            return;
        }
        pcVar10 = (char *)"Unable to access network.";
        pcVar9 = (char *)"SimAnt For Windows";
        goto LAB_1018_6c56;
    case 0x19:
        iVar5 = NbCheck();
        if (iVar5 != 0) {
            *(int __far *)&SimAntClientFlag = 1;
            *(int __far *)&ncbTail = 0;
            *(int __far *)&ncbHead = 0;
            local_8 = (int __far *)(((long)DAT_1048_c2a4 << 16) | (unsigned)(int *)&theNetBiosBufferH);
            if (theNetBiosBufferH == 0) {
                uVar6 = mem_Alloc(0x2000, 0, 0, (char *)"Net Bios Buffer", (char *)".\n");
                *local_8 = uVar6;
                uVar7 = mem_Lock(uVar6);
                uVar6 = DAT_1048_c2a6;
                *(int *)&theNetBiosBuffer = uVar7;
                *(int *)&DAT_1048_003e = in_DX;
            }
            uVar2 = NbAddName((char *)"CLIEANT", (char *)".\n");
            *(unsigned char __far *)&SimAntClientNum = uVar2;
            NbPostListen((char *)"CLIEANT", (char *)".\n", (char *)"SERVANT", (char *)".\n", 0x3c, 0, 0x1d72, 0x1000);
            return;
        }
        pcVar10 = (char *)"Unable to access network.";
        pcVar9 = (char *)"SimAnt For Windows";
LAB_1018_6c56:
        MESSAGEBOX((char *)"", 0x30, pcVar9, (char *)".\n", pcVar10, (char *)".\n");
    }
    return;
}
