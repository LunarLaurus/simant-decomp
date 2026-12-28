// 5:158a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SRand1" is 30 bytes, declared 35
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=10 size=5 slots=2 regs_local=0 regs_eval=4 bytes=20 (patch 0005)
static int DAT_1048_cbf2;

int SRand1(unsigned param_1)
{
    unsigned v0;

    if (DAT_1048_cbf2 < 0) {
        v0 = (DAT_1048_cbf2 * 2) ^ 0x1bf5;
    }
    DAT_1048_cbf2 = v0;
}
