// 6:66fc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 94 bytes, the program 101: (type & 7) ^ 4 is reassociated and the tables are loaded in another order. Tried byte and int locals. MakeNewTailB is the same.
// DISTANCE order=16 size=7 slots=0 regs_local=1 regs_eval=1 bytes=39 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far RlistX[];
extern unsigned char __far RlistY[];
extern unsigned char __far RlistT[];
extern void __far AddAntToRList(int x, int y, int type, int mode, int strength);

/* The tail goes in the cell behind the head, on the opposite side from where it faces. */
void __far MakeNewTailR(int ant)
{
    unsigned char type = RlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToRList(RlistX[ant] + Dx8[dir], RlistY[ant] + Dy8[dir], type + 8, 9, 0);
}
