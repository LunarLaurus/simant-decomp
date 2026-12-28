// 1:ca7a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetTriLatDist" is 258 bytes, declared 299
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=85 size=41 slots=21 regs_local=5 regs_eval=6 bytes=215 (patch 0005)
extern int __far triHeight;
extern int __far triWidth;
extern int __far triWidthL;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();

void __far GetTriLatDist(unsigned *param_1, int param_2, int param_3, int param_4, int *param_5, int param_6)
{
    int v1;
    int v2;
    unsigned short iVar1;
    int iVar2;
    int iVar3;
    unsigned uVar4;
    int iVar5;
    long uVar6;

    iVar3 = *param_5;
    v2 = 4;
    iVar1 = *(int *)(param_3 + v2);
    uVar4 = param_5[1] - *(int *)(param_3 + 2);
    if (((iVar2 = triHeight) - 2U) < uVar4) {
        *param_1 = 0;
        v1 = _aFuldiv((unsigned long)*param_1 * (unsigned long)*(unsigned __far *)&triWidthL, 0xffff, 0);
    } else {
        *param_1 = uVar4 = _aFldiv((unsigned long)(iVar2 - uVar4 - 2) * 0xffff, iVar2 + -2, 0);
        v1 = _aFuldiv((unsigned long)*param_1 * (unsigned long)*(unsigned __far *)&triWidthL, 0xffff, 0);
    }
    iVar5 = triWidth + v1 * -2;
    if (iVar5 <= 2) {
        param_1[1] = 0;
        param_1[2] = 0;
        return;
    }
    iVar2 = iVar3 - iVar1 - iVar2;
    if (iVar2 >= (iVar5 + -2)) {
        uVar4 = -*param_1 - 1;
    } else {
        if (iVar2 < 3) {
            param_1[2] = 0;
            goto LAB_1000_cb93;
        }
        uVar6 = _aFlmul(-1 - *param_1, 0, iVar2, iVar2 >> 0xf);
        iVar5 = iVar5 + -2;
        uVar4 = _aFldiv(uVar6, iVar5, (unsigned int)iVar3);
        iVar3 = iVar5 >> 0xf;
    }
    param_1[2] = uVar4;
LAB_1000_cb93:
    param_1[1] = -1 - param_1[2] - *param_1;
}
