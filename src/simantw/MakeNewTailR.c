// 6:66fc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewTailR" is 96 bytes, declared 101
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=16 size=5 slots=0 regs_local=1 regs_eval=1 bytes=41 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);

int MakeNewTailR(int ant)
{
    unsigned char type = RlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToRList(RlistX[ant] + Dx8[dir], Dy8[dir] + RlistY[ant], type + 8, 9, 0);
    return 1;
}
