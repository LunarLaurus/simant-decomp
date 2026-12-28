// 6:8682 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyDis" is 432 bytes, declared 421
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=107 size=11 slots=15 regs_local=0 regs_eval=0 bytes=296 (patch 0005)
extern int __far LastNewExitB;
extern int __far LastNewExitR;
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
extern int __far GetDis();

int __far GetMyDis(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v1;
    int v2;
    int v3;
    int v4;

    if (a4 == a1) {
        v1 = GetDis(a2, a3, a5, a6);
        return v1;
    }
    if ((a1 == 1) && (1 < a4)) {
        if (a4 == 2) {
            v1 = GetDis(*(int __far *)&LastNewExitB, *(int *)0x8354, a5, a6);
            v4 = *(int *)0x835c;
            v3 = *(int __far *)&LastNewHoleB;
        } else {
            v1 = GetDis(*(int __far *)&LastNewExitB, *(int *)0x8354, a5, a6);
            v4 = *(int *)0x8360;
            v3 = *(int __far *)&LastNewHoleR;
        }
        goto LAB_1028_86e0;
    }
    if (a4 == 1) {
        if (a1 != 2) {
            v1 = GetDis(*(int __far *)&LastNewHoleR, *(int *)0x8360, a5, a6);
LAB_1028_877a:
            v4 = *(int *)0x8358;
            v3 = *(int __far *)&LastNewExitR;
            goto LAB_1028_86e0;
        }
        v1 = GetDis(*(int __far *)&LastNewHoleB, *(int *)0x835c, a5, a6);
    } else {
        if (a1 != 2) {
            v1 = GetDis(*(int __far *)&LastNewExitB, *(int *)0x8354, a5, a6);
            v2 = GetDis(*(int __far *)&LastNewHoleR, *(int *)0x8360, *(int __far *)&LastNewHoleB, *(int *)0x835c);
            v1 = v1 + v2;
            goto LAB_1028_877a;
        }
        v1 = GetDis(*(int __far *)&LastNewExitR, *(int *)0x8358, a5, a6);
        v2 = GetDis(*(int __far *)&LastNewHoleB, *(int *)0x835c, *(int __far *)&LastNewHoleR, *(int *)0x8360);
        v1 = v1 + v2;
    }
    v4 = *(int *)0x8354;
    v3 = *(int __far *)&LastNewExitB;
LAB_1028_86e0:
    v2 = GetDis(a2, a3, v3, v4);
    return v1 + v2;
}
