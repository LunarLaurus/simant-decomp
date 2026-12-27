// 5:9784 MATCH flags=/AM /G2 /Ox /Gs size=37
// TERRAINset is named by SIMANTW.SYM (9:9b6e); its type, the limits' meaning and the parameter name are guesses.
extern int __far TERRAINset;

int __far IsLessThanHole(int tile)
{
    int t = tile;

    if (TERRAINset == 0) {
        if (t < 0x50)
            return 1;
        return 0;
    } else {
        if (t < 0x59)
            return 1;
        return 0;
    }
}
