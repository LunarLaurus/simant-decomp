// 7:d434 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_Swap" is 318 bytes, declared 359
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=135 size=41 slots=24 regs_local=10 regs_eval=5 bytes=255 (patch 0005)
extern unsigned char win_handles[];
extern int win_hwnd[];
extern void __far win_LockWin();
extern void __far win_Recalc();
extern void __far win_UnlockWin();

void __far win_Swap(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    long v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int *v7;
    int v8;
    int *v9;
    int *v10;
    int v11;
    int v13;

    v10 = (int *)win_hwnd + (a1 >> 8);
    if (*v10 != 0) {
        win_LockWin(a1);
        v11 = (a1 >> 8) * 4;
        v7 = *(int **)((unsigned char *)win_handles + v11);
        v8 = *(int *)(v11 + -0x3164);
        v1 = *(int *)(v7[0x16] + 8);
        v2 = *(int *)(v7[0x16] + 10);
        v3 = *v7;
        v4 = v7[1];
        v5 = v7[2];
        v6 = v7[3];
        *(unsigned char *)((int)v7 + 0x1d) = *(unsigned char *)((int)v7 + 0x1d) & 0xfd;
        win_UnlockWin(a1);
        win_LockWin(a2);
        v11 = a2 >> 8;
        v9 = *(int **)((unsigned char *)win_handles + v11 * 4);
        v13 = (int)((unsigned long)v9 >> 0x10);
        v7 = (int *)v9[0x16];
        v8 = v9[0x17];
        v7[4] = v1;
        v7[5] = v2;
        *v9 = v3;
        v9[1] = v4;
        v9[2] = v5;
        v9[3] = v6;
        *v7 = *v9;
        v7[1] = v9[1];
        v7[2] = v9[2];
        v7[3] = v9[3];
        v9[8] = a4;
        v9[9] = a5;
        v9[10] = a6;
        v9[0xb] = a7;
        win_Recalc(a2);
        *(unsigned char *)((int)v9 + 0x1d) = *(unsigned char *)((int)v9 + 0x1d) | 2;
        win_UnlockWin(a2);
        SETPROP(0, a2, (char *)"INDEX", (char *)".\n");
        ((int *)win_hwnd)[v11] = *v10;
        *v10 = 0;
        SHOWWINDOW((char *)")(%#x)\n", 5);
        INVALIDATERECT((char *)")(%#x)\n", 1, 0, 0, ((int *)win_hwnd)[v11]);
    }
}
