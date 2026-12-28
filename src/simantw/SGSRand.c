// 5:14cc OPEN flags=/AM /G2 /Ox /Gs size=57
// OPEN: DIFFERENT byte 31 (5:14eb): differs: 7e, the program has 7f
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=2 size=0 slots=0 regs_local=2 regs_eval=0 bytes=3 (patch 0005)
extern int __far SRand1(int range);
extern int __far SRand2(void);

int __far SGSRand(int range)
{
    int v0;
    int a = SRand1(range);

    {
        int b = SRand1(range);
        range = (v0 = b > a) ? a : b;
    }
    if (SRand2()) {
        range = -range;
    }
    return range;
}
