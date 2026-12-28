// 7:1f5c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMowDir" is 222 bytes, declared 225
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=47 size=3 slots=3 regs_local=12 regs_eval=3 bytes=185 (patch 0005)
extern int BoyHere;
extern int __far BoyMessOn;
extern int __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int __far YardCycle;
static int DAT_1048_c4f6;
extern int __far MacTickCount();

unsigned __far GetMowDir(int param_1, int param_2)
{
    int v0;
    int *piVar1;
    int bVar2;
    int uVar3;
    unsigned uVar4;
    int iVar5;
    unsigned local_6 = 3;

    do {
        iVar5 = *(char *)(local_6 + 0x25d4) + param_1;
        v0 = *(char *)(local_6 + 0x25d8) + param_2;
        bVar2 = ((iVar5 >= 0) && (v0 >= 0) && (0xb >= iVar5) && (0xf >= v0)) != 0;
        if (bVar2 && (uVar4 = 1 << (v0 & 0x1f), (*(unsigned *)(iVar5 * 2 + -0x5f4a) & uVar4) != 0)) {
            *piVar1 = *piVar1 - uVar4;
            return local_6;
        }
    } while (-1 < --local_6);
    if (10 < param_1) {
        return 0;
    }
    if (param_2 >= 0xf) {
        return 1;
    }
    if (param_2 < 1) {
        uVar3 = DAT_1048_c4f6;
        BoyMsgCnt = MacTickCount() + 300;
        *(int *)0x7d4c = param_2 + (unsigned)(0xfed3 < MacTickCount());
        *(int __far *)&BoyMessOn = 1;
        *(int __far *)&BoyMsgOffset = 6;
        BoyHere = 4;
        return 2;
    }
    return *(unsigned char __far *)&YardCycle & 3;
}
