// 7:a325 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PackFileToFile" is 78 bytes, declared 152
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=47 size=74 slots=4 regs_local=6 regs_eval=1 bytes=54 (patch 0005)
static int DAT_1048_cc2c;
static int DAT_1048_cc2e;
static int DAT_1048_cc3a;
static unsigned int DAT_1048_cc3c;
static int DAT_1048_cc32;
static int DAT_1048_cc42;
static int DAT_1048_cc28;
static int DAT_1048_cc2a;
static int DAT_1048_cc46;
extern void __far Encode();

int PackFileToFile(int param_1, int param_2, int param_3, int param_4)
{
    int v2;
    int v0;

    v2 = (int)0;
    DAT_1048_cc2e = 0x1030;
    FUN_1030_a16c(v0, v0, v0, v0, 0x400);
    DAT_1048_cc2c = 0xa2bb;
    DAT_1048_cc3a = 0xa301;
    DAT_1048_cc32 = param_1;
    DAT_1048_cc42 = param_2;
    DAT_1048_cc28 = param_3;
    DAT_1048_cc2a = param_4;
    Encode();
    FUN_1030_a1e2();
}
