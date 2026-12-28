// 2:528c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_TrapFill" is 584 bytes, declared 495
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=170 size=89 slots=51 regs_local=8 regs_eval=7 bytes=374 (patch 0005)
#include "winapi.h"
extern int clipDC;
extern int displayType;
extern int __far CreateMonoSolidBrush();
extern void __far GBoxFill();
extern void __far GInvBox();
extern void __far GPatBox();
extern void __far GSetAttrib();
extern int __far _aFldiv();

void __far TrapFill(int *a1, unsigned a2, unsigned a3)
{
    unsigned copy_a3 = a3;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    long v11;
    long v12;
    int v13;
    int v14;
    int v15;
    unsigned l10;
    unsigned lc;

    if ((a2 != 0xffff) && (copy_a3 != 0xffff)) {
        if ((displayType & 1) == 0) {
            if (copy_a3 == a2) {
                v5 = CREATEPEN(0, a2 & 0xf, 0x100, 1);
                v6 = CreateSolidBrush((char *)")(%#x)\n", a2 & 0xf);
            } else {
                v5 = CREATEPEN(0, 8, 0x100, 1);
                v6 = CreateSolidBrush((char *)")(%#x)\n", 8);
            }
        } else {
            v6 = 7;
            v5 = GETSTOCKOBJECT();
            v6 = CreateMonoSolidBrush(a2, v6);
        }
        v7 = SELECTOBJECT((char *)")(%#x)\n", v5);
        v15 = clipDC;
        v8 = SELECTOBJECT((char *)")(%#x)\n", v6);
        v14 = clipDC;
        POLYGON((char *)")(%#x)\n", 4, (int *)a1, ((int *)&a1)[1]);
        v13 = clipDC;
        SELECTOBJECT((char *)")(%#x)\n", v7);
        v7 = clipDC;
        SELECTOBJECT((char *)")(%#x)\n", v8);
        DeleteObject((char *)")(%#x)\n", v5, v7, v13, v14, v15);
        DeleteObject((char *)")(%#x)\n", v6);
        return;
    }
    v1 = ((int *)a1)[5];
    v2 = *a1;
    v3 = ((int *)a1)[2];
    v4 = ((int *)a1)[1];
    v9 = v1 - v4;
    v11 = _aFldiv(0, v2 - ((int *)a1)[6], v9, v9 >> 0xf);
    v12 = _aFldiv(0, v3 - ((int *)a1)[4], v9, v9 >> 0xf);
    lc = 0;
    l10 = 0;
    if ((displayType & 1) != 0) {
        a2 = copy_a3;
    }
    GSetAttrib(a2, copy_a3, a2);
    for (; v4 < v1; v4 = v4 + 1) {
        if (a2 == 0xffff) {
            GInvBox(v2, v4, v3, v4 + 1);
        } else if (copy_a3 == a2) {
            GBoxFill(v2, v4, v3, v4 + 1, a2);
        } else {
            GPatBox(v2, v4, v3, v4 + 1, 0x20);
        }
        v10 = lc < (unsigned)v11;
        lc = lc - (unsigned)v11;
        v2 = v2 - (int)((unsigned long)v11 >> 0x10) - (unsigned)v10;
        v10 = l10 < (unsigned)v12;
        l10 = l10 - (unsigned)v12;
        v3 = v3 - (int)((unsigned long)v12 >> 0x10) - (unsigned)v10;
    }
    return;
}
