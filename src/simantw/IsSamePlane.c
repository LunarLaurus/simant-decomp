// 5:97aa OPEN flags=/AM /G2 /Ox /Gs size=32
// OPEN: first difference is the size (34 bytes against 32): the exe keeps the parameter in memory (cmp [bp+6], 0;
// mov dx, [bp+6]), where the compiler copies it into bx (or bx, bx; mov dx, bx). Tried: the conditional expression and
// a local for the wanted plane (the opposite of IsNotBarrier, where the exe needs the register copy). MePlane is named
// by SIMANTW.SYM; its type and the parameter name are guesses (plane 0 means plane 1).
extern int MePlane;

int __far IsSamePlane(int plane)
{
    int wanted;

    if (plane == 0)
        wanted = 1;
    else
        wanted = plane;
    if (MePlane == wanted)
        return 1;
    return 0;
}
