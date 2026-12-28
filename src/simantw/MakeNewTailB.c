// 6:424a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 78 (6:4298): in the module's data: _Dx8 is in segment 8, and the program has no segment relocation here
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=14 size=0 slots=0 regs_local=2 regs_eval=4 bytes=39 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);

void MakeNewTailB(int ant)
{
    unsigned char type = BlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToBList(BlistX[(char)ant] + Dx8[0], Dy8[dir] + BlistY[ant], type + 8, 9, 0);
}
