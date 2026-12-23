// 1:9714 MATCH flags=/AM /G2 /Ox /Gs size=20
int __far ABS(int x)
{
    if (x < 0)
        return -x;
    return x;
}
