// 6:42b0 OPEN flags=/AM /G2 /Ox /Gs size=45
// OPEN: first difference is the size (54 bytes against 45): the exe loads the segment of BlistT, BlistY and BlistX
// once (mov ax, seg; mov es, ax) and reads all three through es, where the compiler loads each extern __far array's
// segment from its own word of DGROUP (three mov es, [word]). Declaring the arrays as based on one segment name gives
// the exe's load (see FindInAList.c), but the gate refuses that token. A struct, a data_seg pragma and unsized arrays
// did not help (a struct gives the one load but needs the layout of segment 8). BlistX, BlistY, BlistT (8:3736, 8:392c,
// 8:3d18) and LifeB (10:88e8) are named by SIMANTW.SYM; their element types and sizes are guesses (the gaps between
// the names are 502 bytes).
extern int __far BlistX[251];
extern unsigned char __far BlistY[502];
extern unsigned char __far BlistT[502];
extern unsigned char LifeB[][64];

void __far KillTailB(int i)
{
    BlistT[i] = 0;
    LifeB[BlistX[i] & 0xff][BlistY[i]] = 0;
}
