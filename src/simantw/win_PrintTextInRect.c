// 7:bed2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_PrintTextInRect" is 484 bytes, declared 438
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=230 size=46 slots=44 regs_local=11 regs_eval=3 bytes=390 (patch 0005)
extern int __far font_CharWidth(int ch);
extern int __far font_FontHeight(void);
extern void __far font_PrintStr(int x, int y, char __far *s);
extern void __far strncpy();

void __far win_PrintTextInRect(char *a1, int *a2, int a3)
{
    char *v1;
    char v2;
    int v3;
    char *v4;
    int v5;
    int v6;
    unsigned char lb2;
    unsigned char auStack_b1[149];
    int l1c;
    int l1a;
    int l18;
    int l16;
    int l14;
    int l12;
    int l10;
    int le;
    char __far *lc;
    int l8;
    int l6;
    unsigned l4;

    v6 = ((int *)a2)[2];
    v5 = *a2;
    l16 = ((int *)a2)[1];
    l18 = font_FontHeight();
    l1a = (((int *)a2)[3] - ((int *)a2)[1]) / l18;
    l10 = 0;
    v4 = (char *)a1;
    l14 = v6 - v5;
    if (*a1 != '\0') {
        while (l10 < (l1a + a3)) {
            lc = (char __far *)CONCAT22(((int *)&a1)[1], v4);
            l6 = 0;
            le = 0;
            l8 = 0;
            l4 = 0;
            l12 = 0;
            if (l14 < 1) {
                v6 = 0;
            } else {
                a1 = (char __far *)CONCAT22(((int *)&a1)[1], v4);
                v6 = 0;
                v5 = 0;
                do {
                    v1 = lc;
                    if (l12 != 0) {
                        break;
                    }
                    lc = (char __far *)CONCAT22(((int *)&lc)[1], (char *)lc + 1);
                    l4 = (unsigned)*v1;
                    v3 = font_CharWidth(l4);
                    v5 = v5 + v3;
                    if (v5 < l14) {
                        if (l4 == 0x7d) {
                            goto LAB_1030_c078;
                        }
                        if (l4 < 0x7e) {
                            v2 = (char)l4;
                            if (v2 != '(') {
                                if ('(' < v2) {
                                    if (v2 != '?') {
                                        if ('?' < v2) {
                                            if (v2 != '[') {
                                                if (v2 == ']') {
                                                    goto LAB_1030_c078;
                                                }
                                                if (v2 != '{') {
                                                    goto LAB_1030_c069;
                                                }
                                            }
                                            goto LAB_1030_c063;
                                        }
                                        if ((v2 != ')') && (((char)(v2 + -0x29) < '\x03') || ('\x02' < (char)(v2 + -0x2c)))) {
                                            goto LAB_1030_c069;
                                        }
                                    }
LAB_1030_c078:
                                    le = v6;
                                    goto LAB_1030_c069;
                                }
                                if ((v2 == '\0') || ((v2 == '\n') || (v2 == '\r'))) {
                                    l12 = 1;
                                } else if (v2 != ' ') {
                                    if (v2 != '!') {
                                        goto LAB_1030_c069;
                                    }
                                    goto LAB_1030_c078;
                                }
                            }
LAB_1030_c063:
                            le = v6 + -1;
                        }
                    }
LAB_1030_c069:
                    v6 = v6 + 1;
                } while (v5 < l14);
            }
            if (le == 0) {
                le = v6 + -1;
            }
            v6 = le;
            if (a3 <= l10) {
                l1c = le + 1;
                strncpy(&lb2);
                auStack_b1[v6] = 0;
                font_PrintStr(*a2, l16, &lb2);
            }
            v4 = v4 + l1c;
            v2 = *v4;
            while (v2 == ' ') {
                v4 = v4 + 1;
                v2 = *v4;
            }
            if ((*v4 == '\n') || (*v4 == '\r')) {
                v4 = v4 + 1;
            }
            l16 = l16 + l18;
            l10 = l10 + 1;
            if (*v4 == '\0') {
                return;
            }
        }
    }
    return;
}
