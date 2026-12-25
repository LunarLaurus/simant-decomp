// 7:203e MATCH flags=/AM /G2 /Ox /Gs size=52
// GrassMap is named by SIMANTW.SYM (9:a0b6); its element type and the parameter names are guesses.
extern int __far GrassMap[];

int __far NotMowed(int row, int bit)
{
    int mask = 1 << bit;

    if (GrassMap[row] & mask) {
        GrassMap[row] -= mask;
        return 1;
    }
    return 0;
}
