// 7:a3bd OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_PackMemoryToMemory" is 76 bytes, declared 78
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=15 size=2 slots=0 regs_local=0 regs_eval=2 bytes=33 (patch 0005)
static int g_1048_cc28;
static long g_1048_cc2a;
static int g_1048_cc34;
static int g_1048_cc2c;
static int g_1048_cc2e;
static int g_1048_cc3a;
static int g_1048_cc3c;
static int g_1048_cc46;
extern void __far Encode();

int __far PackMemoryToMemory(int a1, int a2, int a3, int a4, int a5)
{
    FUN_1030_a16c(a1, a2, a3, a4, a5);
    g_1048_cc2a = 0;
    g_1048_cc28 = a5;
    g_1048_cc34 = a5;
    g_1048_cc2c = 0xa37c;
    g_1048_cc3a = 0xa380;
    g_1048_cc3c = 0x1030;
    Encode();
    g_1048_cc2e = 0x1030;
    return g_1048_cc46;
}
