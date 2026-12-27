// 6:424a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 94 bytes, the program 101: (type & 7) ^ 4 is reassociated and the tables are loaded in another order. Tried byte and int locals. MakeNewTailR is the same.
// DISTANCE order=16 size=7 slots=0 regs_local=1 regs_eval=1 bytes=39 (patch 0005)
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far BlistX[];
extern unsigned char __far BlistY[];
extern unsigned char __far BlistT[];
extern void __far AddAntToBList(int x, int y, int type, int mode, int strength);

/* The tail goes in the cell behind the head, on the opposite side from where it faces. */
void __far MakeNewTailB(int ant)
{
    unsigned char type = BlistT[ant];
    unsigned char dir = (type & 7) ^ 4;

    AddAntToBList(BlistX[ant] + Dx8[dir], BlistY[ant] + Dy8[dir], type + 8, 9, 0);
}
