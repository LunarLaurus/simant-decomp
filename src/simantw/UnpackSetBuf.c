// 7:a79a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UnpackSetBuf" is 20 bytes, declared 22
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=4 size=2 slots=2 regs_local=1 regs_eval=1 bytes=10 (patch 0005)
static int g_1048_b8d8;
static int g_1048_b8d6;

void UnpackSetBuf(long a1, int a2)
{
    int *v0 = (int *)&g_1048_b8d8;

    v0[1] = (unsigned long)a1 >> 0;
    v0[0] = a1;
    g_1048_b8d6 = a2;
}
