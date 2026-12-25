// 5:2c42 OPEN flags=/AM /G2 /Ox /Gs size=68
// OPEN: first difference is the size (84 bytes against 68): the exe loads the segment of the three arrays once
// (mov ax, seg; mov ds, ax) and reads them through ds, where the compiler loads each extern __far array's segment
// again. Declaring the three arrays as based on one segment name (the compiler's based-pointer keyword) gives the
// exe's code exactly, but the gate refuses a source with that keyword ("forbidden token"). ListIndexA, AlistX, AlistY and AlistT are named by SIMANTW.SYM (9:80f0,
// 8:23a4, 8:278e, 8:2f62); their types and sizes and the parameter names are guesses.
extern int __far ListIndexA;
extern unsigned char __far AlistX[1000];
extern unsigned char __far AlistY[1000];
extern unsigned char __far AlistT[1000];

int __far FindInAList(int x, int y)
{
    int i = ListIndexA;

    while (i > 0) {
        i--;
        if (AlistX[i] == x && AlistY[i] == y && AlistT[i] != 0)
            return i;
    }
    return -1;
}
