// 6:6762 OPEN flags=/AM /G2 /Ox /Gs size=45
// OPEN: first difference is the size (54 bytes against 45): the same as KillTailB. The exe loads the segment of
// RlistT, RlistY and RlistX once (mov ax, seg; mov es, ax); the compiler loads each extern __far array's segment from
// its own word of DGROUP. RlistX, RlistY, RlistT (8:4104, 8:42fa, 8:46e6) and LifeR (10:98e8) are named by
// SIMANTW.SYM; their element types and sizes are guesses (the gaps between the names are 502 bytes).
extern int __far RlistX[251];
extern unsigned char __far RlistY[502];
extern unsigned char __far RlistT[502];
extern unsigned char LifeR[][64];

void __far KillTailR(int i)
{
    RlistT[i] = 0;
    LifeR[RlistX[i] & 0xff][RlistY[i]] = 0;
}
