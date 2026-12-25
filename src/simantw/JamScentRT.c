// 6:9576 MATCH flags=/AM /G2 /Ox /Gs size=63
// PherMapRT is named by SIMANTW.SYM (8:7ad2); its type and the parameter names are guesses.
extern unsigned char __far PherMapRT[0x800];

void __near JamScentRT(int x, int y, int strength)
{
    if (PherMapRT[((x & ~1) << 4) + (y >> 1)] < strength)
        PherMapRT[((x & ~1) << 4) + (y >> 1)] = strength;
}
