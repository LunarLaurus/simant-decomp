// 4:5830 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_GetStyleTextHeight" is 584 bytes, declared 491
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=205 size=93 slots=87 regs_local=6 regs_eval=4 bytes=439 (patch 0005)
extern int __far font_CharWidth();
extern int __far font_FontHeight();
extern void __far font_SetFont();

int __far win_GetStyleTextHeight(char *a1, int *a2, int a3, int a4, int a5)
{
    char *v1;
    unsigned char v2;
    char v3;
    int v4;
    int *v5;
    int v6;
    unsigned v7;
    int v8;
    unsigned *v9;
    char *v11;
    int v12;
    int v13;
    int v14;
    int l18;
    int l12;
    int l10;
    unsigned lc;
    unsigned la;
    int l8;
    unsigned __far *l6;

    l10 = 0;
    lc = 0;
    l12 = 0;
    if ((((int *)&a2)[1] == 0) && ((int *)a2 == (int *)0x0)) {
        v5 = (int *)0x0;
        v8 = 0;
    } else {
        v5 = (int *)a2 + 1;
        v8 = ((int *)&a2)[1];
    }
    v12 = (int)((unsigned long)a1 >> 0x10);
    v7 = 0xffff;
    v11 = a1;
    do {
        if (v7 == 0) {
            break;
        }
        v7 = v7 - 1;
        v1 = v11;
        v11 = v11 + 1;
    } while (*v1 != '\0');
    font_SetFont(a4);
    l18 = font_FontHeight();
    font_SetFont(a5);
    v6 = font_FontHeight();
    if (l18 < v6) {
        l18 = font_FontHeight();
    }
    v13 = a4;
    if (((((int *)&a2)[1] != 0) || ((int *)a2 != (int *)0x0)) && (v5[5] == 0x100)) {
        v13 = a5;
    }
    font_SetFont(v13);
    if (0 < (int)(~v7 - 1)) {
        do {
            l8 = 0;
            v4 = 0;
            la = 0;
            if (0 < a3) {
                l6 = (unsigned __far *)(((long)v8 << 16) | (unsigned)(v5 + l10 * 10 + 10));
                do {
                    if (v4) {
                        break;
                    }
                    if (((((int *)&a2)[1] != 0) || ((int *)a2 != (int *)0x0)) && ((l10 + 1) < *a2)) {
                        v13 = (int)((unsigned long)l6 >> 0x10);
                        v9 = (unsigned *)l6;
                        if (((int)v9[1] <= ((int)lc >> 0xf)) && (((int)v9[1] < ((int)lc >> 0xf)) || (*l6 <= lc))) {
                            l10 = l10 + 1;
                            l6 = (unsigned __far *)(((long)v13 << 16) | (unsigned)(v9 + 10));
                            v14 = a4;
                            if (v9[5] == 0x100) {
                                v14 = a5;
                            }
                            font_SetFont(v14);
                        }
                    }
                    v6 = font_CharWidth((int)a1[lc]);
                    l8 = l8 + v6;
                    if (l8 < a3) {
                        v2 = a1[lc];
                        if (v2 == 0x7d) {
                            goto LAB_1018_59e2;
                        }
                        if (v2 < 0x7e) {
                            if (v2 != 0x28) {
                                if ('(' < (char)v2) {
                                    if (v2 != 0x3f) {
                                        if ('?' < (char)v2) {
                                            if (v2 != 0x5b) {
                                                if (v2 == 0x5d) {
                                                    goto LAB_1018_59e2;
                                                }
                                                if (v2 != 0x7b) {
                                                    goto LAB_1018_59bc;
                                                }
                                            }
                                            goto LAB_1018_59b9;
                                        }
                                        if ((v2 != 0x29) && (((char)(v2 - 0x29) < '\x03') || ('\x02' < (char)(v2 - 0x2c)))) {
                                            goto LAB_1018_59bc;
                                        }
                                    }
LAB_1018_59e2:
                                    la = lc + 1;
                                    goto LAB_1018_59bc;
                                }
                                if ((v2 == 0) || ((v2 == 10) || (v2 == 0xd))) {
                                    v4 = 1;
                                } else if (v2 != 0x20) {
                                    if (v2 != 0x21) {
                                        goto LAB_1018_59bc;
                                    }
                                    goto LAB_1018_59e2;
                                }
                            }
LAB_1018_59b9:
                            la = lc;
                        }
                    }
LAB_1018_59bc:
                    lc = lc + 1;
                } while (l8 < a3);
            }
            if (la != 0) {
                lc = la;
            }
            v3 = a1[lc];
            while (v3 == ' ') {
                lc = lc + 1;
                v3 = a1[lc];
            }
            if ((a1[lc] == '\n') || (a1[lc] == '\r')) {
                lc = lc + 1;
            }
            l12 = l12 + 1;
        } while ((int)lc < (int)(~v7 - 1));
    }
    return l12 * l18;
}
