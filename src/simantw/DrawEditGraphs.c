// 3:198a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawEditGraphs" is 378 bytes, declared 379
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=58 size=1 slots=20 regs_local=13 regs_eval=6 bytes=262 (patch 0005)
struct rect { int left, top, right, bottom; };
extern int __far BlkWarnHealth;
extern int __far MeWarnHealth;
extern char displayType;
extern int __far ConvColor(int color);
extern void __far GRectFill();
extern void __far GRectInv(struct rect __far *r);
extern void __far GRectOutline();
extern void __far GSetAttrib(int fore, int back, int pattern);
extern int __far _aFldiv();
extern int __far _aFlmul();
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_SetColorFromObjNum(int num);

void DrawEditGraphs(void)
{
    int uVar1;
    int iVar2;
    int *puVar3;
    long uVar4;
    long *local_c;
    unsigned char local_16[2];
    int local_14;
    int local_10;
    int uVar6;
    int local_6;
    int local_4;

    if ((displayType != 10) && (displayType != 9)) {
        local_c = (long *)0x8e00;
        puVar3 = (int *)0x8dfa;
        do {
            uVar1 = *puVar3;
            uVar4 = _aFldiv(0, *(int *)*local_c, 100, 0);
            win_SetColorFromObjNum(0);
            win_GetObjRect(uVar1, local_16);
            local_6 = -(local_14 - local_10);
            uVar6 = 1;
            local_4 = local_14;
            uVar4 = _aFlmul(local_6, local_6 >> 0xf, uVar4);
            iVar2 = _aFldiv(uVar4, 0, uVar6);
            if ((local_14 = -(iVar2 - local_10)) < local_10) {
                GRectFill(local_16);
                if (((displayType & 1) != 0) && (puVar3 == (int *)0x8dfa)) {
                    GSetAttrib(0, 0, 0);
                    GRectOutline(local_16);
                    win_SetColorFromObjNum(uVar1);
                }
            }
            if (local_4 < local_14) {
                local_10 = local_14;
                local_14 = local_4;
                GRectFill(local_16);
            }
            if (puVar3 == (int *)0x8dfa) {
                local_14 = local_6 * (100 - MeWarnHealth) / 100 + local_4;
                local_10 = local_14 + 1;
                ConvColor(0xf);
                GRectFill(local_16);
            }
            if (puVar3 == (int *)0x8dfc) {
                local_14 = (100 - BlkWarnHealth) * local_6 / 100 + local_4;
                local_10 = local_14 + 1;
                GRectInv(local_16);
            }
            local_c += 1;
            puVar3 = puVar3 + 1;
        } while (puVar3 < (int *)0x8e00);
    }
}
