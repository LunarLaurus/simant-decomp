// 1:5530 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_CalcScore" is 1222 bytes, declared 1127
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=417 size=95 slots=96 regs_local=31 regs_eval=15 bytes=961 (patch 0005)
extern int __far BColoniesKilled;
extern int __far BColoniesStarted;
extern int __far BlackLost;
extern int __far CurGameType;
extern int __far GameTime;
extern int __far HistCnt;
extern int __far HistStart;
extern int MeHealth;
extern int __far RColoniesStarted;
extern int __far RedLost;
extern int __far TotalEggsDiedB;
extern int __far TotalEggsLaidB;
static int __far g_1040_76aa;
extern void __far _aFNalmul();
extern int __far _aFldiv();
extern int __far _aFlmul();

char *__far CalcScore(int *a1, int a2)
{
    int *v1;
    unsigned v2;
    unsigned v3;
    int v4;
    int v5;
    int v6;
    char *v7;
    int *v8;
    long v9;
    long v10;
    int v11;
    int v12;
    int l8;
    long l6;

    v8 = a1;
    for (v5 = 8; v5 != 0; v5 = v5 + -1) {
        v1 = v8;
        v8 = v8 + 1;
        *v1 = 0;
    }
    v5 = HistCnt;
    v2 = (unsigned char)(*(char __far *)&HistStart - (char)v5) & 0x3f;
    l8 = 0;
    v4 = 0;
    v7 = (char *)".\n";
    if (0 < v5) {
        l8 = 0;
        v6 = v5;
        v3 = v2;
        do {
            l8 = l8 + *(int *)(v3 * 2 + -0x60d0);
            v3 = (unsigned char)((char)v3 + 1) & 0x3f;
            v6 = v6 + -1;
            v4 = v5;
            v7 = 0;
            ((int *)&l6)[0] = v5;
        } while (v6 != 0);
    }
    if (v4 < 1) {
        *a1 = 0;
    } else {
        *a1 = l8 / v4;
    }
    ((int *)&l6)[1] = 0;
    if (v5 < 1) {
        v5 = 0;
    } else {
        ((int *)&l6)[0] = HistCnt;
        v5 = 0;
        do {
            v5 = v5 + *(int *)(v2 * 2 + 0x7c98);
            ((int *)&l6)[1] = ((int *)&l6)[1] + *(int *)(v2 * 2 + 0x7d76);
            v2 = (unsigned char)((char)v2 + 1) & 0x3f;
            ((int *)&l6)[0] = (int)l6 + -1;
        } while ((int)l6 != 0);
        ((int *)&l6)[0] = 0;
        v7 = 0;
    }
    ((int *)&l6)[1] = ((int *)&l6)[1] + v5;
    if (((int *)&l6)[1] < 1) {
        a1[1] = 0;
    } else {
        v5 = _aFldiv((long)v5 * 100, ((int *)&l6)[1], ((int *)&l6)[1] >> 0xf);
        a1[1] = v5;
    }
    v2 = *(unsigned __far *)&TotalEggsLaidB;
    v5 = *(int *)0x9afa;
    if ((v5 < 0) || ((v5 < 1) && (v2 == 0))) {
        a1[2] = 100;
    } else {
        v9 = _aFlmul(v2 - *(unsigned __far *)&TotalEggsDiedB, v5 - *(int *)0x7c20 - (unsigned)(v2 < *(unsigned __far *)&TotalEggsDiedB), 100, 0);
        v5 = _aFldiv(v9, v2, v5);
        a1[2] = v5;
    }
    v5 = BlackLost + RedLost;
    if (v5 < 1) {
        a1[3] = 100;
    } else {
        a1[3] = BlackLost * 100 / v5;
    }
    v5 = CurGameType;
    if ((v5 == 2) || (v5 == 3)) {
        v4 = BColoniesStarted;
        v6 = v4 + RColoniesStarted;
        if (v6 < 1) {
            a1[4] = 100;
        } else {
            v6 = _aFldiv((long)v4 * 100, v6, v6 >> 0xf);
            a1[4] = v6;
        }
        v6 = BColoniesKilled + v4;
        if (v6 < 1) {
            a1[5] = 100;
        } else {
            v4 = _aFldiv((long)v4 * 100, v6, v6 >> 0xf);
            a1[5] = v4;
        }
        v4 = 0;
        l8 = 0;
        do {
            if (v4 < 5) {
                v2 = 3;
            } else {
                v2 = 2;
            }
            if (v2 < 0xc) {
                v7 = (char *)(v2 * 0x10 + v4 + 0xa4);
                ((int *)&l6)[1] = 0xc - v2;
                v6 = ((int *)&l6)[1];
                do {
                    if (*v7 != '\0') {
                        l8 = l8 + 1;
                    }
                    v7 = v7 + 0x10;
                    v6 = v6 + -1;
                    ((int *)&l6)[0] = v4;
                } while (v6 != 0);
            }
            v4 = v4 + 1;
        } while (v4 < 0x10);
        if (l8 < 1) {
            a1[6] = 0;
        } else {
            v4 = _aFldiv((long)l8 * 100, 0x9b, 0);
            a1[6] = v4;
        }
        v4 = 0;
        ((int *)&l6)[0] = 0;
        do {
            v7 = (char *)((int)l6 + 0xa4);
            for (v6 = 0; (v6 < 2) || (((int)l6 < 5) && (v6 < 3)); v6 = v6 + 1) {
                if (*v7 != '\0') {
                    v4 = v4 + 1;
                }
                v7 = v7 + 0x10;
            }
            ((int *)&l6)[0] = (int)l6 + 1;
        } while ((int)l6 < 0x10);
        if (v4 < 1) {
            a1[7] = 0;
            v7 = 0;
        } else {
            v4 = _aFldiv((long)v4 * 100, 0x25, 0);
            a1[7] = v4;
            v7 = 0;
        }
    }
    l6 = (long)MeHealth;
    v4 = 0;
    do {
        v10 = _aFlmul((long)(int)*(char *)(v4 + 0x948) * (long)*a1, 0x33, 0);
        l6 = v10 + l6;
        v4 = v4 + 1;
        a1 = a1 + 1;
    } while (v4 < 8);
    if (v5 == 2) {
        v10 = l6;
        if ((g_1040_76aa < 1) && ((g_1040_76aa < 0) || (GameTime < (char *)"e Name.\n"))) {
            v10 = _aFldiv(GameTime, g_1040_76aa, 100, 0);
            if (v10 < 1) {
                v10 = 1;
            }
            v12 = 0;
            v11 = 0x51;
            v9 = _aFlmul(v10, l6);
            v10 = _aFldiv(v9, v11, v12);
        }
        l6 = v10;
        _aFNalmul(&l6, 5, 0);
    } else {
        v12 = 0;
        v11 = 10;
        v9 = _aFlmul(l6, 0x1d, 0);
        v9 = _aFldiv(v9, v11, v12);
        ((int *)&l6)[0] = (int)v9;
        if ((g_1040_76aa < 1) && ((g_1040_76aa < 0) || (GameTime < (char *)""))) {
            l6 = v9;
            v10 = _aFldiv(GameTime, g_1040_76aa, 100, 0);
            if (v10 < 1) {
                v10 = 1;
            }
            v12 = 0;
            v11 = 0x29;
            v9 = _aFlmul(v10, l6);
            v5 = _aFldiv(v9, v11, v12);
            ((int *)&l6)[0] = v5;
        }
    }
    return GameTime + (int)l6;
}
