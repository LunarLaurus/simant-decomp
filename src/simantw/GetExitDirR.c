// 5:1240 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetExitDirR" is 142 bytes, declared 164
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=41 size=22 slots=11 regs_local=10 regs_eval=4 bytes=129 (patch 0005)
extern unsigned char MapR[][64];
extern int __far SRand2(void);

int __far GetExitDirR(int param_1, int param_2, int param_3)
{
    char *v2;
    int v1;
    int v0;
    int bVar1;
    int iVar2;
    char *pcVar3;
    int iVar4;

    if (param_2 == 1) {
        if (((unsigned char *)MapR)[param_1 * 0x40] == '\x18') {
            return (char *)0x1;
        }
        iVar2 = SRand2();
        return (char *)(iVar2 * 4 + 3);
    }
    bVar1 = 0;
    v2 = (char *)0x0;
    pcVar3 = (char *)0x0;
    do {
        v0 = 1;
        v1 = param_3 ^ 4;
        iVar4 = pcVar3[8] + param_2;
        iVar2 = *pcVar3 + param_1;
        if ((-v0 < iVar2) && (iVar2 <= 63) && (-v0 < iVar4) && ((iVar4 <= 63) && (bVar1 < (unsigned char)((char *)"ocPlayMemUnFormat")[iVar2 * 0x40 + iVar4]) && ((char *)v1 != pcVar3))) {
            bVar1 = ((char *)"ocPlayMemUnFormat")[iVar2 * 0x40 + iVar4];
        }
    } while ((int)pcVar3 < 8);
    return v2;
}
