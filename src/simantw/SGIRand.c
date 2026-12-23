// 5:147c MATCH flags=/AM /G2 /Ox /Gs size=39
extern int __far SRand1(int range);

int __far SGIRand(int range)
{
    int a, b;

    return (a = SRand1(range)) > (b = SRand1(range)) ? a : b;
}
