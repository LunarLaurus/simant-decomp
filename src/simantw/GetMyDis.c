// 6:8682 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyDis" is 378 bytes, declared 421
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=100 size=43 slots=6 regs_local=0 regs_eval=0 bytes=258 (patch 0005)
extern int __far LastNewExitB;
extern int __far LastNewExitR;
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
extern int __far GetDis();

void __far GetMyDis(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
    int v2;
    int v1;
    int v0;
    int iVar1;
    long iVar2;
    int uVar3;
    int uVar4;

    if (param_4 == param_1) {
        return GetDis(param_2, param_3, param_5, param_6);
    }
    if ((param_1 == 1) && (1 < param_4)) {
        v0 = *(int *)0x8354;
        if (param_4 == 2) {
            iVar1 = GetDis(*(int __far *)&LastNewExitB, v0, param_5, param_6);
            uVar4 = *(int *)0x835c;
            v2 = *(int __far *)&LastNewHoleB;
        } else {
            iVar1 = GetDis(*(int __far *)&LastNewExitB, *(int *)0x8354, param_5, param_6);
            uVar4 = *(int *)0x8360;
            uVar3 = *(int __far *)&LastNewHoleR;
        }
        goto LAB_1028_86e0;
    }
    if (param_4 == 1) {
        if (param_1 != 2) {
            iVar1 = GetDis(*(int __far *)&LastNewHoleR, *(int *)0x8360, param_5, param_6);
LAB_1028_877a:
            v1 = *(int *)0x8358;
            uVar3 = *(int __far *)&LastNewExitR;
            goto LAB_1028_86e0;
        }
        iVar1 = (int)GetDis(*(int __far *)&LastNewHoleB, *(int *)0x835c, param_5, param_6);
    } else {
        if (param_1 != 2) {
            iVar1 = GetDis(*(int __far *)&LastNewExitB, *(int *)0x8354, param_5, param_6);
            iVar2 = GetDis(*(int __far *)&LastNewHoleR, *(int *)0x8360, *(int __far *)&LastNewHoleB, *(int *)0x835c);
            iVar1 = iVar1 + 0;
            goto LAB_1028_877a;
        }
        iVar1 = GetDis(*(int __far *)&LastNewExitR, *(int *)0x8358, param_5, param_6);
        iVar2 = GetDis(*(int __far *)&LastNewHoleB, *(int *)0x835c, *(int __far *)&LastNewHoleR, *(int *)0x8360);
        iVar1 = iVar1 + 0;
    }
    uVar4 = *(int *)0x8354;
    uVar3 = *(int __far *)&LastNewExitB;
LAB_1028_86e0:
    iVar2 = GetDis(param_2, param_3, uVar3, uVar4);
    return iVar1 + iVar2;
}
