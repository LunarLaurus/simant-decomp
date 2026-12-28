// 2:10a2 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_GPutPacked" is 776 bytes, declared 634
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=241 size=142 slots=93 regs_local=9 regs_eval=14 bytes=571 (patch 0005)
extern int __far GImgSize();
extern int __far GPicSize();
extern void __far GPutPicS();
extern int __far Unpack();
extern void __far UnpackInit();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern int __far mem_malloc();

void __far GPutPacked(int a1, int a2, int a3, int a4)
{
    int *v1;
    int *v2;
    int v3;
    int v4;
    int l20;
    unsigned char l1e;
    int l18;
    unsigned l16;
    int l14;
    int l12;
    unsigned l10;
    unsigned la;
    int l6;
    unsigned l4;

    UnpackInit(a3 + 4, a4, *(int *)(a3 + 2));
    Unpack(&l20);
    la = l16 & 7;
    l16 = l16 & 0xfff8;
    l4 = 0;
    if ((l1e & 0x80) == 0) {
        if (((l1e & 0x7f) == 4) || ((l1e & 0x7f) == 8)) {
            v3 = GPicSize(0, 0, l18 + -1, 0);
        } else {
            v3 = GImgSize(0, 0, l18 + -1, 0);
        }
        l10 = v3 - 4;
    } else {
        l10 = (((l1e & 0x7f) * l18 + 0x1f) & 0xffe7) >> 3;
    }
    if (l20 == 3) {
        v3 = GImgSize(a1, 0, ((l18 + a1 + 0xfU) & 0xfff8) - 1, 1, 1, (char *)"PutPackedBuf", (char *)".\n");
        l10 = v3 - 4;
        v3 = ((((((((int)l10 >> 0xf) << 1) | (unsigned)((int)l10 < 0)) << 1) | (unsigned)((int)(l10 * 2) < 0)) << 1) | (unsigned)((int)(l10 * 4) < 0)) + (unsigned)(0xfffb < (l10 * 8));
        l14 = mem_Alloc(l10 * 8 + 4, v3);
        v1 = (int *)mem_malloc(l12 * 8 + 4, (char *)"GPutPacked", (char *)".\n");
        v2 = (int *)mem_Lock(l14);
        *v2 = l18;
        v2[1] = 8;
        *v1 = l18;
        v1[1] = 8;
        l6 = v3;
    } else {
        v3 = ((((((((int)l10 >> 0xf) << 1) | (unsigned)((int)l10 < 0)) << 1) | (unsigned)((int)(l10 << 1) < 0)) << 1) | (unsigned)((int)(l10 << 2) < 0)) + (unsigned)(0xfffb < (l10 * 8));
        l14 = mem_Alloc(l10 * 8 + 4, v3, 1, (char *)"PutPackedBuf", (char *)".\n");
        v2 = (int *)mem_Lock(l14);
        l6 = v3;
    }
    if (l16 != 0) {
        do {
            v3 = Unpack(v2 + 2, l6, l10 << 3);
            if (v3 == 0) {
                break;
            }
            if (l20 == 0) {
                v4 = (l1e & 0x80) == 0;
                v3 = a2;
                if (!v4) {
                    v3 = l16 - l4 + la + a2 + -8;
                }
                GPutPicS(a1, v3, v2 + 2, l6, l18, 8, v4);
            }
            if ((l1e & 0x80) == 0) {
                a2 = a2 + 8;
            }
            l4 = l4 + 8;
        } while (l4 < l16);
    }
    if ((la != 0) && (Unpack(v2 + 2, l6, la * l10), l20 == 0)) {
        GPutPicS(a1, a2, v2 + 2, l6, l18, la, (l1e & 0x80) == 0);
    }
    mem_Unlock(l14);
    mem_Free(l14);
}
