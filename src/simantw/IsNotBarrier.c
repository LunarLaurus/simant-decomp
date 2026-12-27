// 5:94a0 MATCH flags=/AM /G2 /Ox /Gs size=37
// TERRAINset is named by SIMANTW.SYM; its type, the limits' meaning and the parameter name are guesses.
extern int __far TERRAINset;

int __far IsNotBarrier(int tile)
{
    int t = tile;

    if (TERRAINset == 0) {
        if (t <= 0x50)
            return 1;
        return 0;
    } else {
        if (t <= 0x5f)
            return 1;
        return 0;
    }
}
