// 2:4c0e MATCH flags=/AM /G2 /Ox /Gs size=39
// The 16 words at 9:7238 are not named by SIMANTW.SYM; their name and type are guesses (the gate resolves them as the
// module's own data). displayType is named by the SYM file; its type is a guess.
extern char displayType;

static int __far colorTable[16];

int __far ConvColor(int color)
{
    if (displayType == 10)
        return (color & 0xf0) | colorTable[color & 0xf];
    return color;
}
