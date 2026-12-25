// 6:9536 MATCH flags=/AM /G2 /Ox /Gs size=63
// PherMapBT is named by SIMANTW.SYM (8:6ad2); its type and the parameter names are guesses.
extern unsigned char __far PherMapBT[0x800];

void __far JamScentBT(int x, int y, int strength)
{
    if (PherMapBT[((x & ~1) << 4) + (y >> 1)] < strength)
        PherMapBT[((x & ~1) << 4) + (y >> 1)] = strength;
}
