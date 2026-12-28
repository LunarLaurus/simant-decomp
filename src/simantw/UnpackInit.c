// 7:a62a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 43 (7:a655): the module's _BSS starts at 10:b7bc by one use and c60c by another
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=17 size=0 slots=0 regs_local=3 regs_eval=4 bytes=32 (patch 0005)
static int DAT_1048_b7be;
static int DAT_1048_b7ca;
static int DAT_1048_b7cc;
static int DAT_1048_b7d4;
static int DAT_1048_b7c4;
static int DAT_1048_b7c6;
static int DAT_1048_b7c8;

void UnpackInit(int param_1, int param_2, int param_3)
{
    unsigned char *v0;
    int iVar3;

    for (iVar3 = 0xfee; iVar3 != 0; *(unsigned char *)DAT_1048_b7be = 0x20, iVar3 += -1) {
        v0 = (unsigned char *)DAT_1048_b7be + 1;
    }
    DAT_1048_b7cc = iVar3;
    DAT_1048_b7ca = 0xfee;
    DAT_1048_b7d4 = 0;
    DAT_1048_b7c4 = param_1;
    DAT_1048_b7c6 = param_2;
    if ((char)param_3 < 0) {
        param_3 = 0x7fff;
    }
    DAT_1048_b7c8 = param_3;
}
