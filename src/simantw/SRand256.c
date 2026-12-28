// 5:168e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SRand256" is 30 bytes, declared 31
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=8 size=1 slots=1 regs_local=0 regs_eval=4 bytes=20 (patch 0005)
static int DAT_1048_cbf2;

int SRand256(void)
{
    int v1;

    if (DAT_1048_cbf2 < 0) {
        v1 = (DAT_1048_cbf2 * 2) ^ 0x1bf5;
    }
    DAT_1048_cbf2 = v1;
}
