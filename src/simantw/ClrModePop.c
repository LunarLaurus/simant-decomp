// 6:034a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: a gate gap, not a source difference: the kit's gate refuses the DS-relative access to FlyAwayB (byte 43).
// The patched gate prints SAME (reddington/GAPS.md). /Oxaz turns the two loops into the program's rep stosw. The array
// lengths come from the store counts; the types are guesses.
extern int __far FlyAwayB;
extern int __far FlyAwayR;
extern int __far TemRModePop[];
extern int __far TemBModePop[];

void __near ClrModePop(void)
{
    int i;

    for (i = 0; i < 20; i++)
        TemRModePop[i] = 0;
    for (i = 0; i < 20; i++)
        TemBModePop[i] = 0;
    if (FlyAwayB)
        FlyAwayB--;
    if (FlyAwayR)
        FlyAwayR--;
}
