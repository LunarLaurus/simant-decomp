// 5:14cc MATCH flags=/AM /G2 /Ox /Gs size=57
// The smaller of two draws below range, with a random sign.
extern int __far SRand1(int range);
extern int __far SRand2(void);

int __far SGSRand(int range)
{
    int a = SRand1(range);
    int b = SRand1(range);

    if (a < b)
        b = a;
    if (SRand2()) {
        b = -b;
    }
    return b;
}
