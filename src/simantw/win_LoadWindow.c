// 7:c662 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_LoadWindow" is 464 bytes, declared 419
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=207 size=45 slots=31 regs_local=17 regs_eval=5 bytes=376 (patch 0005)
extern unsigned char win_handles[];
extern void __far Punt();
extern int __far db_LoadObject();
extern int __far mem_Lock();
extern void __far win_LockWin();
extern void __far win_UnlockWin();

void __far win_LoadWindow(int a1)
{
    int *v1;
    int v2;
    int v3;
    int v4;
    int *v5;
    int v6;
    int in_DX;
    int v7;
    int *v8;
    int *v9;
    int v10;
    int *lc;
    int iStack_8;

    v3 = (int)(char)((unsigned)a1 >> 8);
    v4 = db_LoadObject(v3, 0, 1);
    if (v4 == 0) {
        Punt((char *)"CANNOT LOAD WINDOW %03x", (char *)".\n", a1);
    }
    v5 = (int *)mem_Lock(v4);
    v4 = v3 * 4;
    *(int **)((unsigned char *)win_handles + v4) = v5;
    *(int *)(v4 + -0x3164) = in_DX;
    win_LockWin(a1);
    v10 = (int)((unsigned long)*(long *)((unsigned char *)win_handles + v4) >> 0x10);
    v7 = (int)*(long *)((unsigned char *)win_handles + v4);
    v6 = *(int *)(v7 + 0xc);
    v4 = v7 + v6 * 4 + 0x2c;
    if (0 < v6) {
        v8 = (int *)(v7 + 0x2c);
        do {
            *v8 = v4;
            v8[1] = v10;
            v4 = v4 + *(int *)(v4 + 0x22);
            v8 = v8 + 2;
            v6 = v6 + -1;
        } while (v6 != 0);
    }
    v4 = v5[0x16];
    v2 = v5[0x17];
    v3 = v3 * 8;
    v8 = (int *)(v3 + 0x7f02);
    if (*v8 == -0x8000) {
        *v8 = *(int *)(v4 + 8);
        *(int *)(v3 + 0x7f04) = *(int *)(v4 + 10);
        *(int *)(v3 + 0x7f06) = *(int *)(v4 + 0xc);
        *(int *)(v3 + 0x7f08) = *(int *)(v4 + 0xe);
    } else {
        *(int *)(v4 + 8) = *v8;
        *(int *)(v4 + 10) = *(int *)(v3 + 0x7f04);
        *(int *)(v4 + 0xc) = *(int *)(v3 + 0x7f06);
        *(int *)(v4 + 0xe) = *(int *)(v3 + 0x7f08);
    }
    *(unsigned char *)((int)v5 + 0x1d) = *(unsigned char *)((int)v5 + 0x1d) & 0xf7;
    iStack_8 = 0;
    if (0 < (int)v5[6]) {
        lc = v5 + 0x16;
        do {
            v9 = *(int **)(((long)in_DX << 16) | (unsigned)lc);
            v2 = lc[1];
            if (iStack_8 == 0) {
                *v5 = *v9;
                v5[1] = v9[1];
                v5[2] = v9[2];
                v5[3] = v9[3];
            }
            v3 = (int)*(char *)((int)v9 + 0x21);
            if (v3 == 4) {
                v9 = v9 + 0x15;
                for (v3 = 0xe; v3 != 0; v3 = v3 + -1) {
                    v1 = v9;
                    v9 = (int *)((int)v9 + 1);
                    *(unsigned char *)v1 = 0;
                }
            } else if ((0xb < (v3 + -4)) && !SBORROW2(v3 + -4, 0xc) && ((v3 + -0x11) < 2)) {
                v9[0x16] = 0;
                v9[0x15] = 0;
            }
            lc = lc + 2;
            iStack_8 = iStack_8 + 1;
        } while (iStack_8 < (int)v5[6]);
    }
    win_UnlockWin(a1);
    return;
}
