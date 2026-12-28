// 3:c09a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YardArea" is 252 bytes, declared 255
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=36 size=3 slots=3 regs_local=6 regs_eval=0 bytes=162 (patch 0005)
extern int __far CurYardPnt;
extern long __far YMapPnt;
extern int __far mapTileRect;
extern int patchRgn;
static int DAT_1048_1896;
static int DAT_1048_bcd8;
static int DAT_1048_18b6;
static int DAT_1048_c1de;
extern void __far InvertPatch();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far XferPatch();

void YardArea(int param_1, int param_2)
{
    int copy_param_1 = param_1;
    int v0;
    int v2;
    int v1;
    int iVar2;

    if ((-1 < (iVar2 = ((v1 = (*(int *)(copy_param_1 + 10) - *(int *)0x8112 - DAT_1048_1896) / 10) * 10 + *(int *)(copy_param_1 + 8) - mapTileRect - patchRgn) / 0x1c)) && (iVar2 < 0xc) && (-1 < v1) && (v1 < 0x10)) {
        UPDATEWINDOW();
        MSClipStart(DAT_1048_bcd8, DAT_1048_bcd8);
        if (DAT_1048_18b6 != 0) {
            InvertPatch(*(int __far *)&CurYardPnt, *(int *)0x7a62);
            DAT_1048_18b6 = 0;
        }
        MSClipEnd();
        v0 = DAT_1048_c1de;
        YMapPnt = iVar2;
        *(int *)0x78a0 = 0;
        if ((*(unsigned char *)(copy_param_1 + 7) & 0x60) != 0) {
            XferPatch();
        }
        v2 = *(int *)0x7a62;
        MSClipStart(DAT_1048_bcd8);
        if (DAT_1048_18b6 == 0) {
            InvertPatch(*(int __far *)&CurYardPnt, 0);
            DAT_1048_18b6 = 1;
        }
        MSClipEnd();
    }
}
