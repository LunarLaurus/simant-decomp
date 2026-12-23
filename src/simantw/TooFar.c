// 3:bddc MATCH flags=/AM /G2 /Ox /Gs size=39
int __far TooFar(int dx, int dy)
{
    if (dx > 0xf || dx < -0xf)
        return 1;
    if (dy > 0xf || dy < -0xf)
        return 1;
    return 0;
}
