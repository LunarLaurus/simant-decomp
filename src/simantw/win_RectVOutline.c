// 7:b6b2 MATCH flags=/AM /G2 /Ox /Gs size=40
// Parameter names and types are guesses. The edge flags are read through a pointer to the local, which keeps the
// byte in memory between the two updates as the exe does; the local is never set first, as in the exe (the exe
// changes bits 0 to 3 of an untouched stack byte). The pointer is a guess at the original form.
extern int _foreColor;  // named by SIMANTW.SYM (DGROUP 0xcf4e); its type is a guess
extern void __far GRectPartialMixedOutline(int left, int top, int right, unsigned char edges, int a, int b);

void __far win_RectVOutline(int left, int top, int right)
{
    unsigned char edges;
    unsigned char *flags = &edges;

    *flags &= ~5;
    *flags |= 0xa;
    GRectPartialMixedOutline(left, top, right, edges, _foreColor, _foreColor);
}
