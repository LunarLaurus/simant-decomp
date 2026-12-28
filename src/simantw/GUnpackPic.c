// 2:40d4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GUnpackPic" is 194 bytes, declared 186
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=56 size=8 slots=15 regs_local=8 regs_eval=0 bytes=150 (patch 0005)
extern int __far Unpack();
extern void __far UnpackInit();
extern void __far WinPrintf();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far GUnpackPic(int a1, int a2, int *a3, int a4, int a5)
{
    int v1;
    unsigned v2;
    int v3;
    int v4;

    v2 = mem_Lock(a5, 1, 0xbac4, (char *)".\n");
    v3 = mem_Alloc(*(int *)(v2 + 2), 0);
    *a3 = v3;
    v3 = mem_Lock(v3);
    UnpackInit(v2 + 4, v4 + (unsigned)(0xfffb < v2), *(int *)(v2 + 2));
    Unpack(a1, a2, 0xc);
    v1 = *(int *)(v2 + 2);
    v3 = Unpack(v3, v4, v1 + -0x10);
    WinPrintf((char *)"GUnpackPic(%u)(%u)\n", (char *)".\n", v1, v3);
    mem_Unlock(a5);
    mem_Unlock(*a3);
}
