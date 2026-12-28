// 2:40d4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GUnpackPic" is 176 bytes, declared 186
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=49 size=10 slots=10 regs_local=5 regs_eval=0 bytes=122 (patch 0005)
extern int __far Unpack();
extern void __far UnpackInit();
extern void __far WinPrintf();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void GUnpackPic(int param_1, int param_2, int *param_3, int param_4, int param_5)
{
    int v1;
    int iVar4;
    unsigned uVar2;

    *param_3 = mem_Alloc(*(int *)((uVar2 = mem_Lock(param_5, 1, 0xbac4, (char *)".\n")) + 2), 0);
    v1 = mem_Lock(*param_3);
    UnpackInit(uVar2 + 4, (unsigned int)iVar4 + (unsigned)(0xfffb < uVar2), *(int *)(2 + uVar2));
    Unpack(param_1, param_2, 0xc);
    WinPrintf((char *)"GUnpackPic(%u)(%u)\n", (char *)".\n", param_4, Unpack(v1, iVar4, (unsigned int)param_4 + -0x10));
    mem_Unlock(*param_3);
}
