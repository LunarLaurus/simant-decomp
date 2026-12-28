// 6:424a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewTailB" is 96 bytes, declared 101
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=16 size=5 slots=0 regs_local=1 regs_eval=1 bytes=41 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);

int MakeNewTailB(int ant)
{
    unsigned char type = BlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToBList(BlistX[ant] + Dx8[dir], Dy8[dir] + BlistY[ant], type + 8, 9, 0);
    return 1;
}
