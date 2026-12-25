// 5:56da MATCH flags=/AM /G2 /Ox /Gs size=70
// The meaning of the limits (0x7f by 0x3f for the first two kinds, 0x3f by 0x3f for the others) and the
// parameter names are guesses.
int __far IsValidLocation(int kind, int x, int y)
{
    int valid;

    if (kind <= 1)
        valid = x >= 0 && x <= 0x7f && y >= 0 && y <= 0x3f;
    else
        valid = x >= 0 && x <= 0x3f && y >= 0 && y <= 0x3f;
    return valid;
}
