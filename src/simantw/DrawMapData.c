// 3:cb60 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT byte 384 (3:cce0): _GInvBox is at 2:1966, the program calls offset 83cc
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=55 size=0 slots=24 regs_local=12 regs_eval=1 bytes=196 (patch 0005)
extern int __far BlkWarnHealth;
extern int BpopT;
extern int HealthB;
extern int HealthR;
extern int MeHealth;
extern int __far MeWarnHealth;
extern int RpopT;
static int DAT_1048_bcea;
extern void __far GInvBox();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far _aFldiv();
extern void __far font_SetFont();
extern void __far win_DrawHBar();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

int DrawMapData(void)
{
    long v1;
    int v0;
    int local_6;
    long uVar4;
    int local_a;
    short local_8;
    int iVar2;
    int local_4;

    iVar2 = 1;
    if (1 < BpopT) {
        iVar2 = BpopT;
    }
    if (iVar2 < RpopT) {
        iVar2 = RpopT;
    }
    v0 = RpopT == 0 ? 0 : HealthR;
    if (win_IsWinOpen((char *)"ver window handle is NULL.\n\r") != 0) {
        MSClipStart(DAT_1048_bcea);
        font_SetFont(3);
        win_PrintfAtObj((char *)"ent ERROR: Client window handle is NULL.\n\r", 0x19c4, (char *)".\n", BpopT);
        win_PrintfAtObj((char *)"nt ERROR: Client window handle is NULL.\n\r", 0x19c8, (char *)".\n", RpopT);
        font_SetFont(0);
        uVar4 = _aFldiv(0, MeHealth, 100, 0);
        win_DrawHBar((char *)"t ERROR: Client window handle is NULL.\n\r", uVar4);
        win_DrawHBar((char *)" ERROR: Client window handle is NULL.\n\r", uVar4 = _aFldiv(0, HealthB, 100, 0));
        v1 = _aFldiv(0, BpopT, iVar2, iVar2 >> 0xf);
        win_DrawHBar((char *)"RROR: Client window handle is NULL.\n\r", v1);
        uVar4 = _aFldiv(0, v0, 100, 0);
        uVar4 = _aFldiv(0, RpopT, iVar2, iVar2 >> 0xf);
        win_DrawHBar((char *)"ERROR: Client window handle is NULL.\n\r", uVar4);
        win_GetObjRect((char *)" ERROR: Client window handle is NULL.\n\r", &local_a);
        iVar2 = (local_6 - local_a) * BlkWarnHealth / 100 + local_a;
        GInvBox(iVar2, local_8, iVar2, local_4);
        MSClipEnd();
        GInvBox(local_a = 0 + (local_6 - local_a) * MeWarnHealth / 100, local_8, local_a, local_4);
    }
    return 0;
}
