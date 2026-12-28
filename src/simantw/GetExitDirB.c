// 5:119c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetExitDirB" is 100 bytes, declared 164
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=36 size=64 slots=7 regs_local=2 regs_eval=2 bytes=52 (patch 0005)
extern unsigned char MapB[];
extern int __far SRand2();

char *__far GetExitDirB(int param_1, unsigned int param_2, unsigned param_3)
{
    int v3;
    int v0;
    long v2;
    int v1;
    unsigned int bVar2;
    unsigned int iVar3;
    int iVar5;
    char *pcVar4;
    char *local_a;

    if (param_2 == 1) {
        if (((unsigned char *)MapB)[0x40 * param_1] == '\x18') {
            return (char *)0x1;
        }
        v3 = SRand2() * 4 + 3;
        return (char *)v3;
    }
    pcVar4 = (char *)0x0;
    bVar2 = 0;
    do {
        iVar5 = *(pcVar4 + 8) + param_2;
        bVar2 = *(unsigned char *)((iVar3 = *pcVar4 + param_1) * 0x40 + 0 + 0x3a4);
        v0 = 4;
        v2 = param_3 ^ v0;
        if ((iVar3 > -1) && (iVar3 < (v1 = 0x40)) && (-1 < iVar5) && ((iVar5 < v1) && (bVar2, bVar2 > 0) && ((char *)v2 != pcVar4))) {
            local_a = pcVar4 + 1;
        }
    } while ((int)++pcVar4 < 8);
    return local_a;
}
