// 5:14cc OPEN flags=/AM /G2 /Ox /Gs size=57
// OPEN: first difference at byte 31: the program has jg (7f), this emits jle (7e), with the two arms the other
// OPEN: way round. Swapping the arms or the comparison in the source stops range being kept in si.
extern int __far SRand1(int range);
extern int __far SRand2(void);

/* The smaller of two draws with a random sign. */
int __far SGSRand(int range)
{
    int a = SRand1(range);
    {
        int b = SRand1(range);

        if (a < b)
            range = a;
        else
            range = b;
    }
    if (SRand2())
        range = -range;
    return range;
}
