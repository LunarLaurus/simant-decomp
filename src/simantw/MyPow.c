// 1:48d4 MATCH flags=/AM /G2 /Ox /Gs size=105

long __far MyPow(long base, unsigned long power)
{
    long i;
    long result;

    if (power == 0)
        return 1;
    i = result = 1;
    for (; i <= power; i++)
        result *= base;
    return result;
}
