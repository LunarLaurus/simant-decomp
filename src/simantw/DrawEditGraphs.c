// 3:198a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawEditGraphs" is 380 bytes, declared 379
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=61 size=1 slots=28 regs_local=12 regs_eval=6 bytes=258 (patch 0005)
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

void __far DrawEditGraphs(void)
{
    int v1;
    int v2;
    int *v3;
    long v4;
    int v5;
    int v6;
    unsigned char l16[2];
    int l14;
    int l10;
    long *lc;
    int l6;
    int l4;

    if ((displayType != 10) && (displayType != 9)) {
        lc = (long *)0x8e00;
        v3 = (int *)0x8dfa;
        do {
            v4 = _aFldiv(0, *(int *)*lc, 100, 0);
            v1 = *v3;
            win_SetColorFromObjNum(v1);
            win_GetObjRect(v1, l16);
            l4 = l14;
            v6 = 1;
            v5 = 0;
            l6 = -(l14 - l10);
            v4 = _aFlmul(l6, l6 >> 0xf, v4);
            v2 = _aFldiv(v4, v5, v6);
            l14 = -(v2 - l10);
            if (l14 < l10) {
                GRectFill(l16);
                if (((displayType & 1) != 0) && (v3 == (int *)0x8dfa)) {
                    GSetAttrib(0, 0, 0);
                    GRectOutline(l16);
                    win_SetColorFromObjNum(v1);
                }
            }
            if (l4 < l14) {
                l10 = l14;
                l14 = l4;
                GRectFill(l16);
            }
            if (v3 == (int *)0x8dfa) {
                l14 = (100 - MeWarnHealth) * l6 / 100 + l4;
                l10 = l14 + 1;
                ConvColor(0xf);
                GRectFill(l16);
            }
            if (v3 == (int *)0x8dfc) {
                l14 = (100 - BlkWarnHealth) * l6 / 100 + l4;
                l10 = l14 + 1;
                GRectInv(l16);
            }
            lc = lc + 1;
            v3 = v3 + 1;
        } while (v3 < (int *)0x8e00);
    }
}
