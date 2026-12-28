// 6:66fc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 78 (6:674a): in the module's data: _Dx8 is in segment 8, and the program has no segment relocation here
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=14 size=0 slots=0 regs_local=2 regs_eval=4 bytes=39 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);

void MakeNewTailR(int ant)
{
    unsigned char type = RlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToRList(RlistX[(char)ant] + Dx8[0], Dy8[dir] + RlistY[ant], type + 8, 9, 0);
}
