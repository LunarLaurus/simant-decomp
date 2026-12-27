// 7:12ec MATCH flags=/AM /G2 /Ox /Gs size=140
extern int __far SRand1(int range);

int __far Bounce(int x, int y)
{
    if (x == 0) {
        if (y == 0)
            return SRand1(3) + 3;
        if (y == 63)
            return SRand1(3) + 1;
        return SRand1(5) + 1;
    }
    if (y == 0) {
        if (x == 127)
            return SRand1(3) + 5;
        return SRand1(5) + 3;
    }
    if (x == 127) {
        if (y == 63)
            return SRand1(3) + 7;
        return SRand1(5) + 5;
    }
    if (y == 63)
        return SRand1(5) + 7;
    return 0;
}
