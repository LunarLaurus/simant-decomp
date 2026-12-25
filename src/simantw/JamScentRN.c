// 6:94f6 MATCH flags=/AM /G2 /Ox /Gs size=63
// PherMapRN is named by SIMANTW.SYM (8:72d2); its type and the parameter names are guesses.
extern unsigned char __far PherMapRN[0x800];

void __near JamScentRN(int x, int y, int strength)
{
    if (PherMapRN[((x & ~1) << 4) + (y >> 1)] < strength)
        PherMapRN[((x & ~1) << 4) + (y >> 1)] = strength;
}
