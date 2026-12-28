// 2:418e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawBitMapToBuffer" is 1032 bytes, declared 1004
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=234 size=28 slots=77 regs_local=28 regs_eval=10 bytes=877 (patch 0005)
extern int displayType;
extern void __far ConvertBitmap2();
extern void __far ConvertMaskBitmap2();
extern void __far CopyBitmap2();
extern void __far CopyMaskBitmap2();
extern void __far CopyMonoBitmap();
extern void __far CopyMonoMaskBitmap();
extern int __far GUnpackPic();
extern int __far Unpack();
extern void __far UnpackInit();
extern void __far WinPrintf();
extern int __far db_LoadObject();
extern void __far db_ReleaseHandle();
extern int __far mem_Alloc();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far DrawBitMapToBuffer(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int *a8, int *a9)
{
    int v1;
    int *v2;
    unsigned v3;
    int v4;
    int l1a;
    unsigned char l18;
    int l12;
    int l10;
    int le;
    int la;
    int l8;
    int l6;
    int l4;

    l8 = db_LoadObject(a7, 2, 1);
    v2 = (int *)mem_Lock(l8);
    if (*v2 == -1) {
        v3 = mem_Lock(l8);
        v1 = *(int *)(v3 + 2);
        la = l4;
        le = mem_Alloc(v1, 0, 1, 0xbac4, (char *)".\n");
        v4 = mem_Lock(le);
        l4 = l4 + (unsigned)(0xfffb < v3);
        UnpackInit(v3 + 4, l4, v1);
        Unpack(&l1a);
        v4 = Unpack(v4, la, v1 + -0x10);
        WinPrintf((char *)"GUnpackPic(%u)(%u)\n", (char *)".\n", v1, v4);
        mem_Unlock(l8);
        mem_Unlock(le);
        l6 = mem_Lock(le);
        switch (l1a) {
        case 0:
            if ((displayType & 1) == 0) {
                if ((l18 & 0x80) == 0) {
                    ConvertBitmap2(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
                } else {
                    CopyBitmap2(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
                }
            } else {
                CopyMonoBitmap(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
            }
            break;
        case 3:
            if ((displayType & 1) == 0) {
                if ((l18 & 0x80) == 0) {
                    ConvertMaskBitmap2(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
                } else {
                    CopyMaskBitmap2(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
                }
            } else {
                CopyMonoMaskBitmap(a1, a2, l6, l4, a5, a6, l10, l12, a3, a5 - l10 - a4);
            }
            break;
        }
        mem_Unlock(le);
        mem_Free(le);
        *a9 = l12;
    } else {
        switch (*v2) {
        case 0:
            if ((displayType & 1) == 0) {
                if ((*(unsigned char *)(v2 + 1) & 0x80) == 0) {
                    ConvertBitmap2(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
                } else {
                    CopyBitmap2(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
                }
            } else {
                CopyMonoBitmap(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
            }
            break;
        case 3:
            if ((displayType & 1) == 0) {
                if ((*(unsigned char *)(v2 + 1) & 0x80) == 0) {
                    ConvertMaskBitmap2(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
                } else {
                    CopyMaskBitmap2(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
                }
            } else {
                CopyMonoMaskBitmap(a1, a2, v2 + 6, l4 + (unsigned)((int *)0xfff3 < v2), a5, a6, v2[5], v2[4], a3, a5 - v2[5] - a4);
            }
            break;
        }
        *a9 = v2[4];
        l10 = v2[5];
    }
    *a8 = l10;
    mem_Unlock(l8);
    db_ReleaseHandle(l8);
}
