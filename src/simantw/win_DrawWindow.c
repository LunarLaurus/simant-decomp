// 7:bb96 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawWindow" is 294 bytes, declared 257
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=97 size=37 slots=29 regs_local=14 regs_eval=5 bytes=233 (patch 0005)
extern int updateRgn;
extern unsigned char win_handles[];
static int g_1048_c6ca;
extern void __far win_DrawObjectI();
extern void __far win_LockWinHigh();
extern void __far win_UnlockWin();

void __far win_DrawWindow(int a1)
{
    int copy_a1 = a1;
    int v1;
    int *v2;
    int v4;
    int v5;
    long v6;
    int *v7;
    long *v8;
    int v9;
    int v10;
    int v11;
    char *v12;
    long __far *l18;
    int __far *lc;
    int l8;

    win_LockWinHigh(copy_a1);
    v4 = g_1048_c6ca;
    v6 = (copy_a1 >> 8) * 4;
    v7 = *(int **)((unsigned char *)win_handles + v6);
    v9 = (int)((unsigned long)v7 >> 0x10);
    if ((*(unsigned char *)(v7 + 0xe) & 0x20) == 0) {
        v8 = (int *)(v6 + 0x77b2);
        l18 = (int __far *)(((long)g_1048_c6ca << 16) | (unsigned)v8);
        if ((*(int *)(v6 + 0x77b4) != 0) || (*v8 != 0)) {
            (*(void (__far *)())*v8)();
        }
        l8 = 1;
        v1 = v7[6];
        if (1 < v1) {
            lc = (long __far *)(((long)v9 << 16) | (unsigned)(v7 + 0x18));
            v12 = 0;
            do {
                v10 = (int)((unsigned long)lc >> 0x10);
                if (updateRgn == 0) {
LAB_1030_bc2f:
                    v11 = (int)((unsigned long)*lc >> 0x10);
                    v5 = (int)*lc;
                    if ((*(unsigned char *)(v5 + 0x24) & 1) != 0) {
                        win_DrawObjectI(v5, v11);
                    }
                } else {
                    v5 = RECTINREGION(v12, *(int *)lc, *(int *)((int)(long *)lc + 2));
                    if (v5 != 0) {
                        goto LAB_1030_bc2f;
                    }
                }
                if (l8 == 0) {
                    v2 = (int *)v7[0x16];
                    v11 = v7[0x17];
                    *v7 = *v2;
                    v7[1] = v2[1];
                    v7[2] = v2[2];
                    v7[3] = v2[3];
                }
                lc = (long __far *)(((long)v10 << 16) | (unsigned)((long *)lc + 1));
                l8 = l8 + 1;
                v12 = 0;
            } while (l8 < v1);
        }
        if ((*(int *)(v6 + 0x77b4) != 0) || (*l18 != 0)) {
            (*(void (__far *)())*v8)(0, 2);
        }
    }
    win_UnlockWin(copy_a1);
}
