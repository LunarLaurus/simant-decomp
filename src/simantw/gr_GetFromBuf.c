// 2:73e0 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_gr_GetFromBuf" is 390 bytes, declared 342
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=126 size=48 slots=59 regs_local=13 regs_eval=11 bytes=319 (patch 0005)
extern int displayType;

void __far gr_GetFromBuf(int a1, int a2, int a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10)
{
    int *v1;
    int *v2;
    int v3;
    unsigned v4;
    int *v5;
    unsigned v6;
    int *v7;
    int le;
    int *lc;
    int *la;
    int *l8;
    int *l6;

    if ((displayType & 1) == 0) {
        v3 = a5 * 4 + 0x1f;
        v3 = (int)(v3 + ((v3 >> 0xf) & 0x1fU)) >> 5;
        v6 = (a9 + 1) / 2 + 3;
        if (0 < a10) {
            l8 = (int *)((a6 - a2 + -1) * v3 * 4 + (a1 >> 1) + a3);
            lc = a7;
            le = a10;
            do {
                if (0 < (int)v6) {
                    v5 = l8;
                    v7 = lc;
                    for (v4 = v6 >> 1; v4 != 0; v4 = v4 - 1) {
                        v2 = v7;
                        v7 = v7 + 1;
                        v1 = v5;
                        v5 = v5 + 1;
                        *v2 = *v1;
                    }
                    if ((v6 & 1) != 0) {
                        *(unsigned char *)v7 = *(unsigned char *)v5;
                    }
                }
                l8 = l8 + v3 * -2;
                lc = (int *)((int)lc + v6);
                le = le + -1;
            } while (le != 0);
            return;
        }
    } else {
        v3 = (int)(a5 + 0x1f + (((a5 + 0x1f) >> 0xf) & 0x1fU)) >> 5;
        if (0 < a10) {
            l6 = (int *)((a6 - a2 + -1) * v3 * 4 + (a1 >> 3) + a3);
            la = a7;
            v6 = ((int)(a9 + 7 + (((a9 + 7) >> 0xf) & 7U)) >> 3) + 1;
            le = a10;
            do {
                if (0 < (int)v6) {
                    v5 = l6;
                    v7 = la;
                    for (v4 = v6 >> 1; v4 != 0; v4 = v4 - 1) {
                        v2 = v7;
                        v7 = v7 + 1;
                        v1 = v5;
                        v5 = v5 + 1;
                        *v2 = *v1;
                    }
                    if ((v6 & 1) != 0) {
                        *(unsigned char *)v7 = *(unsigned char *)v5;
                    }
                }
                l6 = l6 + v3 * -2;
                la = (int *)((int)la + v6);
                le = le + -1;
            } while (le != 0);
        }
    }
    return;
}
