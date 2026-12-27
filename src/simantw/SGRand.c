// 5:14a4 MATCH flags=/AM /G2 /Ox /Gs size=39
extern int __far SRand1(int range);

/* The smaller of two draws. The inner block is what gives the program's two-byte frame; that is a guess. */
int __far SGRand(int range)
{
    int a = SRand1(range);
    {
        int b = SRand1(range);

        if (b > a)
            return a;
        return b;
    }
}
