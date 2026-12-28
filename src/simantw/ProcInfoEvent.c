// 4:65dc OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcInfoEvent" is 498 bytes, declared 513
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=177 size=15 slots=50 regs_local=20 regs_eval=6 bytes=421 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
static int g_1048_c284;
static int __far g_1038_a454;
static int g_1048_bcb0;
extern int __far PointInRect();
extern void __far PopUpInfoWindow();
extern void __far win_GetObjRect(int obj, struct rect __far *r);

void __far ProcInfoEvent(long a1)
{
    unsigned v1;
    int v2;
    int *v3;
    int v4;
    int v5;
    int __far *l22;
    int __far *l1c;
    int l14;
    int l12;
    int lc;
    int la;
    int l8;
    int l6;
    int l4;

    win_GetObjRect(0x502, &l14);
    if (*(int *)((int)a1 + 0xc) == 0x502) {
        v4 = 0;
        l6 = 0;
        lc = *(int *)((int)a1 + 8) - l14;
        la = *(int *)((int)a1 + 10) - l12;
        if (0 < *(int *)0xa1b0) {
            l4 = 0x9f38;
            v3 = (int *)0x9f38;
            do {
                if (v4 != 0) {
                    break;
                }
                l1c = (int __far *)(((long)(char *)"le to skip track.\n" << 16) | (unsigned)(v3 + -4));
                v5 = PointInRect(&lc);
                v2 = g_1048_c284;
                if (v5 != 0) {
                    v4 = *v3;
                    if (v4 == 1) {
                        v4 = *(int *)(((unsigned char)((char)g_1038_a454 - 1) & 0xf) * 2 + -0x5bcc);
                        if (v4 != 0) {
                            *(int *)0xa456 = v4;
                            INVALIDATERECT((char *)"Tempo: %lu %#lx\n", 1, 0, 0, g_1048_bcb0);
                            UpdateWindow((char *)")(%#x)\n", g_1048_bcb0);
                            g_1038_a454 = g_1038_a454 - 1;
                        }
                    } else if (v4 < 1) {
                        PopUpInfoWindow((v3[-2] - *l1c) / 2 + *l1c, v3[-3], v3[-1], -v4);
                    } else {
                        v1 = g_1038_a454 + 1;
                        g_1038_a454 = v1;
                        *(int *)((v1 & 0xf) * 2 + -0x5bcc) = v4;
                        *(int *)0xa456 = v4;
                        *(int *)(((unsigned char)((char)v1 + 1) & 0xf) * 2 + -0x5bcc) = 0;
                        INVALIDATERECT((char *)"Tempo: %lu %#lx\n", 1, 0, 0, g_1048_bcb0);
                        UpdateWindow((char *)")(%#x)\n", g_1048_bcb0);
                    }
                    v4 = 1;
                }
                v3 = v3 + 5;
                l6 = l6 + 1;
            } while (l6 < *(int *)0xa1b0);
        }
        lc = *(int *)((int)a1 + 8);
        la = *(int *)((int)a1 + 10);
        v5 = 0;
        if (0 < *(int *)0xa432) {
            v3 = (int *)0xa1b2;
            l8 = v4;
            do {
                if (l8 != 0) {
                    return;
                }
                l22 = (int __far *)(((long)(char *)"le to skip track.\n" << 16) | (unsigned)v3);
                v4 = PointInRect(&lc);
                if (v4 != 0) {
                    PopUpInfoWindow((v3[2] - *l22) / 2 + *l22 - l14, v3[1] - l12, v3[3] - l12, v3[4]);
                    l8 = 1;
                }
                v3 = v3 + 5;
                v5 = v5 + 1;
            } while (v5 < *(int *)0xa432);
        }
    }
    return;
}
