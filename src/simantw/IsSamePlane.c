// 5:97aa OPEN flags=/AM /G2 /Ox /Gs size=32
// OPEN: first difference is the size (34 bytes against 32); not examined further than the first compile. MePlane
// is named by SIMANTW.SYM; its type and the parameter name are guesses (plane 0 means plane 1).
extern int MePlane;

int __far IsSamePlane(int plane)
{
    if (MePlane == (plane == 0 ? 1 : plane))
        return 1;
    return 0;
}
