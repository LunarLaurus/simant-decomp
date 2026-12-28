// 3:c09a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YardArea" is 250 bytes, declared 255
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=38 size=5 slots=3 regs_local=5 regs_eval=0 bytes=173 (patch 0005)
extern int __far CurYardPnt;
extern int __far YMapPnt;
extern int __far mapTileRect;
extern int patchRgn;
static int g_1048_1896;
static int g_1048_bcd8;
static int g_1048_18b6;
static int g_1048_c1de;
extern void __far InvertPatch();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far XferPatch();

void YardArea(int a1, int a2)
{
    int v1;
    int v3;
    int v2;
    int v0;

    if ((-1 < (v2 = ((v1 = (*(int *)(a1 + 10) - *(int *)0x8112 - g_1048_1896) / 10) * 10 + *(int *)(a1 + 8) - mapTileRect - patchRgn) / 0x1c)) && (v2 < 0xc) && (-1 < v1) && (v1 < 0x10)) {
        MSClipStart(g_1048_bcd8, g_1048_bcd8);
        UPDATEWINDOW();
        if (g_1048_18b6 != 0) {
            InvertPatch(*(int __far *)&CurYardPnt, *(int *)0x7a62);
            g_1048_18b6 = 0;
        }
        MSClipEnd();
        v3 = g_1048_c1de;
        YMapPnt = v2;
        *(int *)0x78a0 = 0;
        if ((*(unsigned char *)(a1 + 7) & 0x60) != 0) {
            XferPatch();
        }
        MSClipStart(g_1048_bcd8);
        v0 = *(int *)0x7a62;
        if (g_1048_18b6 == 0) {
            InvertPatch(*(int __far *)&CurYardPnt, v0);
            g_1048_18b6 = 1;
        }
        MSClipEnd();
    }
}
