// 3:acd8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawYardData" is 462 bytes, declared 460
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=66 size=2 slots=26 regs_local=16 regs_eval=3 bytes=242 (patch 0005)
extern int __far BlkWarnHealth;
extern int BpopT;
extern int ColonyTotalBlack;
extern int ColonyTotalRed;
extern int HealthB;
extern int HealthR;
extern int MeHealth;
extern int __far MeWarnHealth;
extern int QueenStorageB;
extern int RpopT;
static unsigned int DAT_1048_bcec;
extern void __far GInvBox();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far _aFldiv();
extern void __far font_SetFont();
extern void __far win_DrawHBar();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void DrawYardData(void)
{
    int v3;
    int v2;
    long v1;
    int v0;
    int iVar1;
    int uVar2;
    long uVar3;
    int local_a;
    int local_8;
    int local_6;
    int local_4;

    iVar1 = win_IsWinOpen((char *)"Insane");
    if (iVar1 != 0) {
        MSClipStart(DAT_1048_bcec);
        iVar1 = 1;
        if (1 < BpopT) {
            iVar1 = BpopT;
        }
        if (iVar1 < RpopT) {
            iVar1 = RpopT;
        }
        uVar2 = RpopT == 0 ? 0 : HealthR;
        font_SetFont(3);
        win_PrintfAtObj((char *)"dxrqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", 0x18c2, (char *)".\n", BpopT);
        font_SetFont(0);
        v2 = 100;
        win_DrawHBar((char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", uVar3 = _aFldiv(0, MeHealth, v2, 0));
        uVar3 = _aFldiv(0, HealthB, v2, 0);
        win_DrawHBar((char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", uVar3);
        v1 = _aFldiv(0, BpopT, iVar1, iVar1 >> 0xf);
        uVar3 = _aFldiv(0, uVar2, v2, 0);
        win_DrawHBar((char *)"yrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", uVar3);
        win_DrawHBar((char *)"nooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", uVar3 = _aFldiv(0, RpopT, iVar1, iVar1 >> 0xf));
        win_GetObjRect((char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", &local_a);
        v3 = (local_6 - local_a) * BlkWarnHealth / v2;
        iVar1 = v3 + local_a;
        GInvBox(iVar1, local_8, iVar1, local_4);
        win_GetObjRect((char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", &local_a);
        GInvBox(local_a = v0 = (local_6 - local_a) * MeWarnHealth / v2 + local_a, local_8, local_a, local_4);
        iVar1 = QueenStorageB;
        if (QueenStorageB < 0) {
            iVar1 = 0;
        }
        win_PrintfAtObj((char *)"xdxrqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", 0x18ca, (char *)".\n", iVar1);
        win_PrintfAtObj((char *)"rqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", 0x18cd, (char *)".\n", ColonyTotalBlack);
        win_PrintfAtObj((char *)"qytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI", 0x18d0, (char *)".\n", ColonyTotalRed);
        MSClipEnd();
    }
}
