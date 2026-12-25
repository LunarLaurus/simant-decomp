// 6:94b6 MATCH flags=/AM /G2 /Ox /Gs size=63
// PherMapBN is named by SIMANTW.SYM (8:62d2); its type and the parameter names are guesses.
extern unsigned char __far PherMapBN[0x800];

void __near JamScentBN(int x, int y, int strength)
{
    if (PherMapBN[((x & ~1) << 4) + (y >> 1)] < strength)
        PherMapBN[((x & ~1) << 4) + (y >> 1)] = strength;
}
