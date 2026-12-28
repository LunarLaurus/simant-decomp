// 2:2a40 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyBitmap2" is 464 bytes, declared 370
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=176 size=94 slots=68 regs_local=5 regs_eval=13 bytes=334 (patch 0005)
extern int __far _aFlmul();

void __far CopyBitmap2(unsigned a1, int a2, unsigned a3, int a4, int a5, int a6, unsigned a7, int a8, int a9, unsigned a10)
{
    int copy_a2 = a2;
    int *v1;
    int *v2;
    int v3;
    int v4;
    int v5;
    int *v6;
    int *v7;
    unsigned v8;
    unsigned v9;
    int v10;
    int v11;
    long v12;
    unsigned l18;
    int l14;
    unsigned l12;
    int l10;

    v3 = a6 * 4 + 0x1f;
    v3 = ((int)(v3 + ((v3 >> 0xf) & 0x1fU)) >> 5) << 2;
    v4 = a8 * 4 + 0x1f;
    v4 = ((int)(v4 + ((v4 >> 0xf) & 0x1fU)) >> 5) << 2;
    if ((a8 % 2) == 0) {
        v5 = (int)(a8 + ((a8 >> 0xf) & 1U)) >> 1;
    } else {
        v5 = a8 / 2 + 1;
    }
    if (a9 < 0) {
        l14 = -a9;
    } else {
        l14 = 0;
    }
    if ((int)a10 < 0) {
        l18 = -a10;
    } else {
        l18 = 0;
        if (a5 < (int)(a10 + a7)) {
            a7 = a5 - a10;
        }
    }
    l10 = (int)l18 >> 0xf;
    for (l12 = l18; (l10 <= ((int)a7 >> 0xf)) && ((l10 < ((int)a7 >> 0xf)) || (l12 < a7)); l12 = l12 + 1) {
        v12 = _aFlmul(a10 + l12, ((int)a10 >> 0xf) + l10 + (unsigned)CARRY2(a10, l12), v3, v3 >> 0xf);
        v1 = (int *)(v12 + (((long)(l14 >> 0xf) << 16) | (unsigned)(l14 >> 1)) + (((long)(a9 >> 0xf) << 16) | (unsigned)(a9 >> 1)) + (unsigned long)a1);
        v6 = (int *)v1;
        v10 = (int)((unsigned long)v1 >> 0x10) * 0x10 + copy_a2;
        v12 = _aFlmul(l12, l10, v4, v4 >> 0xf);
        v7 = (int *)(int *)(v12 + (unsigned long)a3);
        v11 = (int)((v12 + (unsigned long)a3) >> 0x10) * 0x10 + a4;
        v8 = v5 - (l14 >> 1);
        for (v9 = v8 >> 1; v9 != 0; v9 = v9 - 1) {
            v2 = v6;
            v6 = v6 + 1;
            v1 = v7;
            v7 = v7 + 1;
            *v2 = *v1;
        }
        for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
            v2 = v6;
            v6 = (int *)((int)v6 + 1);
            v1 = v7;
            v7 = (int *)((int)v7 + 1);
            *(unsigned char *)v2 = *(unsigned char *)v1;
        }
        l10 = l10 + (unsigned)(0xfffe < l12);
    }
    return;
}
