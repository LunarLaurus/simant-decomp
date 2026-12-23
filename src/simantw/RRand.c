// 5:156e MATCH flags=/AM /G2 /Ox /Gs size=28
extern int rand(void);

int __far RRand(int range)
{
    int x;

    x = rand();
    if (x < 0)
        x = -x;
    return x % range;
}
