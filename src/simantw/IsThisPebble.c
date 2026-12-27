// 5:5f32 MATCH flags=/AM /G2 /Ox /Gs size=49
// The parameter names are guesses.
int __far IsThisPebble(int kind, int thing)
{
    if (kind <= 1) {
        if (kind == 1 && thing >= 0x51 && thing <= 0x53)
            return 1;
        return 0;
    } else {
        if (thing >= 0x30 && thing <= 0x31)
            return 1;
        return 0;
    }
}
