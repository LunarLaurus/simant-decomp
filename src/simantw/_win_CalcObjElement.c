// 7:e5ae OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "__win_CalcObjElement" is 296 bytes, declared 307
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=99 size=11 slots=26 regs_local=8 regs_eval=0 bytes=256 (patch 0005)
extern unsigned char win_handles[];
extern int __far win_numOfWindows;
extern void __far win_LockWin();
extern void __far win_UnlockWin();

int __far _win_CalcObjElement(long a1, int a2, int a3)
{
    int copy_a2 = a2;
    int v1;
    int v2;
    unsigned v3;
    int v5;
    int v6;
    int *v7;
    int v8;
    int v9;
    int v10;
    unsigned char v4;

    v9 = (int)((unsigned long)a1 >> 0x10);
    v5 = (int)a1;
    copy_a2 = copy_a2 * 2;
    switch (*(int *)(v5 + 0x18 + copy_a2)) {
    case 0:
        v8 = 0;
        goto LAB_1030_e6c2;
    case 1:
        v8 = 0;
        break;
    case 2:
        v8 = 1;
        break;
    case 3:
        v8 = 2;
        break;
    case 4:
        v8 = 3;
        break;
    case 5:
        if (((int)(char)((unsigned)a3 >> 8) < win_numOfWindows) || (0x27ff < a3)) {
            v8 = *(int *)((int)*(long *)((unsigned char *)win_handles + (a3 >> 8) * 4) + 0x10 + *(int *)(v5 + 0x10 + copy_a2) * 2);
            goto LAB_1030_e6c2;
        }
        goto LAB_1030_e681;
    default:
        return 1;
    }
    v3 = *(unsigned *)(v5 + 0x10 + copy_a2);
    v4 = (unsigned char)(v3 >> 8);
    v2 = (unsigned)v4 << 8;
    if (((int)(char)v4 < win_numOfWindows) || (0x27ff < v2)) {
        win_LockWin(v2);
        v3 = v3 & 0xff;
        v10 = (int)((unsigned long)*(long *)((unsigned char *)win_handles + (v2 >> 8) * 4) >> 0x10);
        v6 = (int)*(long *)((unsigned char *)win_handles + (v2 >> 8) * 4);
        if ((int)v3 < *(int *)(v6 + 0xc)) {
            v7 = (int *)(v6 + 0x2c + v3 * 4);
            v6 = *v7;
            v1 = v7[1];
            win_UnlockWin(v2);
            v8 = *(int *)(v8 * 2 + v6);
            goto LAB_1030_e6c2;
        }
        win_UnlockWin(v2);
    }
LAB_1030_e681:
    v8 = -0x8000;
LAB_1030_e6c2:
    if (v8 == -0x8000) {
        return -0x8000;
    }
    return v8 + *(int *)(v5 + 8 + copy_a2);
}
