// 2:2bb2 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyMonoBitmap" is 758 bytes, declared 801
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=392 size=43 slots=172 regs_local=26 regs_eval=7 bytes=705 (patch 0005)
void __far CopyMonoBitmap(unsigned a1, int a2, unsigned a3, int a4, int a5, int a6, int a7, unsigned a8, unsigned a9, int a10)
{
    unsigned char *v1;
    int *v2;
    int *v3;
    unsigned char v4;
    int v5;
    int v6;
    unsigned v7;
    int v8;
    unsigned v9;
    unsigned v10;
    unsigned v11;
    unsigned v12;
    int *v13;
    int *v14;
    int v15;
    int v16;
    unsigned char l14;
    unsigned char l10;
    signed char le;
    int lc;
    int la;

    v5 = (int)(a6 + 0x1f + (((a6 + 0x1f) >> 0xf) & 0x1fU)) >> 5;
    v6 = v5 * 4;
    v7 = (int)(a8 + 7 + (((int)(a8 + 7) >> 0xf) & 7U)) >> 3;
    v8 = a7;
    if (a5 < a7) {
        v8 = a5;
    }
    v9 = a9 & 7;
    v15 = (int)a9 >> 3;
    if ((a9 & 7) == 0) {
        v5 = v15 + v5 * -4;
        v9 = -v5;
        if ((-v7 != v5) && ((int)v7 <= (int)v9)) {
            v9 = v7;
        }
        for (la = 0; la < v8; la = la + 1) {
            v12 = (la + a10) * v6 + v15;
            v13 = (int *)(v12 + a1);
            v5 = (((int)v12 >> 0xf) + (unsigned)CARRY2(v12, a1)) * 0x10 + a2;
            v12 = (a7 - la + -1) * v7;
            v14 = (int *)(v12 + a3);
            v16 = (((int)v12 >> 0xf) + (unsigned)CARRY2(v12, a3)) * 0x10 + a4;
            for (v12 = v9 >> 1; v12 != 0; v12 = v12 - 1) {
                v3 = v13;
                v13 = v13 + 1;
                v2 = v14;
                v14 = v14 + 1;
                *v3 = *v2;
            }
            for (v12 = (unsigned)((v9 & 1) != 0); v12 != 0; v12 = v12 - 1) {
                v3 = v13;
                v13 = (int *)((int)v13 + 1);
                v2 = v14;
                v14 = (int *)((int)v14 + 1);
                *(unsigned char *)v3 = *(unsigned char *)v2;
            }
        }
    } else {
        for (la = 0; la < v8; la = la + 1) {
            for (lc = 0; le = (signed char)v9, lc < (int)(v7 - 1); lc = lc + 1) {
                v12 = (a7 - la + -1) * v7 + lc;
                v11 = v12 + 1;
                v11 = CONCAT11(*(unsigned char *)(v12 + a3), *(unsigned char *)(v11 + a3)) >> le;
                v12 = (la + a10) * v6 + v15 + lc;
                v5 = (((int)v12 >> 0xf) + (unsigned)CARRY2(v12, a1)) * 0x10 + a2;
                v1 = (unsigned char *)(v12 + a1);
                *v1 = *v1 ^ (((unsigned char)(v11 >> 8) ^ *(unsigned char *)(v12 + a1)) & *(unsigned char *)(v9 * 2 + -0x4573));
                v12 = v12 + 1;
                if (((lc - v7) == -1) && ((a8 & 7) != 0)) {
                    v4 = (unsigned char)(*(int *)((a8 & 7) * 2 + -0x4564) >> le) & *(unsigned char *)(v9 * 2 + -0x4574);
                } else {
                    v4 = *(unsigned char *)(v9 * 2 + -0x4574);
                }
                v10 = (la + a10) * v6 + v15 + lc + 1;
                *(unsigned char *)(v10 + a1) = *(unsigned char *)(v10 + a1) ^ (((unsigned char)v11 ^ *(unsigned char *)(v12 + a1)) & v4);
            }
            v12 = (a7 - la + -1) * v7 + lc;
            v5 = (unsigned)*(unsigned char *)(v12 + a3) << ((8U - le) & 0x1f);
            if ((int)v7 < 2) {
                v12 = (la + a10) * v6 + v15 + lc;
                v16 = (((int)v12 >> 0xf) + (unsigned)CARRY2(v12, a1)) * 0x10 + a2;
                v1 = (unsigned char *)(v12 + a1);
                *v1 = *v1 ^ (((unsigned char)((unsigned)v5 >> 8) ^ *(unsigned char *)(v12 + a1)) & *(unsigned char *)(v9 * 2 + -0x4573));
            }
            v12 = (la + a10) * v6 + v15 + lc + 1;
            l14 = (unsigned char)v5;
            l14 = *(unsigned char *)(v12 + a1) ^ l14;
            if ((a8 & 7) == 0) {
                l10 = l14 & *(unsigned char *)(v9 * 2 + -0x4574);
            } else {
                l10 = l14 & (*(char *)((a8 & 7) * 2 + -0x4564) << ((8U - le) & 0x1f)) & *(unsigned char *)(v9 * 2 + -0x4574);
            }
            v12 = (la + a10) * v6 + v15 + lc + 1;
            *(unsigned char *)(v12 + a1) = *(unsigned char *)(v12 + a1) ^ l10;
        }
    }
    return;
}
