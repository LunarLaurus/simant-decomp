// 2:150e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_WindowsMemCpy" is 78 bytes, declared 81
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=44 size=3 slots=16 regs_local=2 regs_eval=0 bytes=66 (patch 0005)
void WindowsMemCpy(unsigned char *param_1, unsigned char *param_2, int param_3, int param_4)
{
    int v0;
    int iVar3;
    unsigned char *puVar2;

    if ((param_4 != 0) || (param_3 != 0)) {
        do {
            puVar2 = param_2;
            if ((unsigned char *)0xffff == (unsigned char *)param_2) {
                ((int *)&param_2)[1] += 0xa8;
            }
            param_2 = (unsigned char __far *)CONCAT22(((int *)&param_2)[1], (unsigned char *)param_2 + 1);
            v0 = 1;
            if ((unsigned char *)param_1 == (unsigned char *)0xffff) {
                ((int *)&param_1)[1] = ((int *)&param_1)[1] + 0xa8;
            }
            *param_1 = *puVar2;
            param_3 += -v0;
        } while ((param_3 != 0) || (iVar3 = param_4 + -1 + (unsigned)(param_3 != 0) + -1, -1 < (param_4 + -1 + (unsigned)(param_3 != 0))));
    }
}
