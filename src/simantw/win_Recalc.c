// 7:e6e2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_Recalc" is 612 bytes, declared 738
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=235 size=126 slots=48 regs_local=9 regs_eval=7 bytes=552 (patch 0005)
extern int ribbonBarHeight;
extern unsigned char win_handles[];
extern int __far win_numOfWindows;
extern int __far win_AutoSize();
extern int __far win_GetVal();

void __far win_Recalc(int a1)
{
    int v4;
    int in_DX;
    int v5;
    int *v6;
    int *v7;
    int *v8;
    int *v9;
    int v10;
    int v11;
    char *v12;
    int l20;
    int l1a;
    int __far *l16;
    int l10;
    int l6;
    int l4;

    v6 = *(int **)((unsigned char *)win_handles + (a1 >> 8) * 4);
    v10 = (int)((unsigned long)v6 >> 0x10);
    l6 = v6[6];
    v12 = (char *)".\n";
    if (0 < l6) {
        v7 = v6 + 0x16;
        v4 = l6;
        do {
            v9 = *(int **)v7;
            v11 = (int)((unsigned long)v9 >> 0x10);
            v9[3] = 0x8000;
            v9[1] = 0x8000;
            v9[2] = 0x8000;
            *v9 = 0x8000;
            v7 = v7 + 2;
            v4 = v4 + -1;
            v12 = 0;
        } while (v4 != 0);
    }
    do {
        l1a = 0;
        if (0 < l6) {
            l16 = (int __far *)(((long)v10 << 16) | (unsigned)(v6 + 0x16));
            l20 = l6;
            do {
                v4 = (int)((unsigned long)*(int **)l16 >> 0x10);
                v7 = (int *)*(int **)l16;
                if ((*(unsigned char *)(v7 + 0x12) & 0x40) != 0) {
                    v5 = win_AutoSize(v7, v4);
                    v7[6] = v5;
                    v7[7] = in_DX;
                }
                v8 = v7 + 8;
                l10 = 4;
                in_DX = v4;
                do {
                    switch (v8[4]) {
                    case 0:
                        v5 = 0;
                        goto LAB_1030_e83a;
                    case 1:
                        l4 = 0;
                        break;
                    case 2:
                        l4 = 1;
                        break;
                    case 3:
                        l4 = 2;
                        break;
                    case 4:
                        l4 = 3;
                        break;
                    case 5:
                        if (((int)((char *)&a1)[1] < win_numOfWindows) || (0x27ff < a1)) {
                            v5 = *(int *)((int)*(long *)((unsigned char *)win_handles + (a1 >> 8) * 4) + 0x10 + *v8 * 2);
                        } else {
                            v5 = -0x8000;
                        }
                        goto LAB_1030_e83a;
                    default:
                        v5 = 1;
                        goto LAB_1030_e851;
                    }
                    v5 = win_GetVal(*v8, l4);
LAB_1030_e83a:
                    if (v5 == -0x8000) {
                        v5 = -0x8000;
                    } else {
                        v5 = v5 + v8[-4];
                    }
LAB_1030_e851:
                    if (*v7 != v5) {
                        *v7 = v5;
                        l1a = l1a + 1;
                    }
                    v8 = v8 + 1;
                    v7 = v7 + 1;
                    l10 = l10 + -1;
                } while (l10 != 0);
                l16 = (int __far *)CONCAT22(((int *)&l16)[1], (int *)l16 + 2);
                l20 = l20 + -1;
            } while (l20 != 0);
        }
    } while (l1a != 0);
    v7 = (int *)v6[0x16];
    v4 = v6[0x17];
    *v6 = *v7;
    v6[1] = v7[1];
    v6[2] = v7[2];
    v6[3] = v7[3];
    if (*(char *)((int)*(long *)(v6 + 0x16) + 0x21) == '\x0f') {
        v4 = (int)*(char *)((int)*(long *)(v6 + 0x16) + 0x28);
        *v6 = *v6 + v4;
        v6[1] = v6[1] + v4;
        v6[2] = v6[2] - (v4 + 1);
        v6[3] = v6[3] - (v4 + 1);
    }
    if (0 < l6) {
        v7 = v6 + 0x16;
        v4 = ribbonBarHeight;
        do {
            v8 = *(int **)v7;
            v11 = (int)((unsigned long)v8 >> 0x10);
            v5 = *v8;
            if (v8[2] < v5) {
                *v8 = v8[2];
                v8[2] = v5;
            }
            v5 = v8[1];
            if (v8[3] < v5) {
                v8[1] = v8[3];
                v8[3] = v5;
            }
            if (v4 == 0) {
                v5 = *v6;
                *v8 = *v8 - v5;
                v8[2] = v8[2] - v5;
            } else {
                v5 = *v6;
                *v8 = *v8 - (v5 + 2);
                v8[2] = v8[2] - (v5 + 2);
            }
            if ((*(unsigned char *)(v6 + 0xe) & 4) == 0) {
                if (v4 != 0) {
                    v5 = v6[1];
                    v8[1] = v8[1] - (v5 + 2);
                    v5 = v5 + 2;
                    goto LAB_1030_e96b;
                }
                v5 = v6[1];
                v8[1] = v8[1] - v5;
                v8[3] = v8[3] - v5;
            } else {
                v5 = v6[1];
                v8[1] = v8[1] - (v5 + 0x12);
                v5 = v5 + 0x12;
LAB_1030_e96b:
                v8[3] = v8[3] - v5;
            }
            v8[2] = v8[2] + -1;
            v8[3] = v8[3] + -1;
            v7 = v7 + 2;
            l6 = l6 + -1;
        } while (l6 != 0);
    }
    if (*(char *)((int)*(long *)(v6 + 0x16) + 0x21) == '\x0f') {
        *(int *)((int)*(long *)(v6 + 0x16) + 2) = 0;
    }
}
