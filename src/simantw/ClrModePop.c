// 6:034a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: with /Oxaz the compiler writes the program's code (the loops become rep stosw), but the gate says at byte 43
// that FlyAwayB is reached through DS; the code loads DS with segment 9 first. See reddington/GAPS.md. The array
// lengths come from the store counts; the types are guesses.
extern int __far FlyAwayB;
extern int __far FlyAwayR;
extern int __far ModePopB[];
extern int __far ModePopR[];

void __near ClrModePop(void)
{
    int i;

    for (i = 0; i < 20; i++)
        ModePopB[i] = 0;
    for (i = 0; i < 20; i++)
        ModePopR[i] = 0;
    if (FlyAwayB)
        FlyAwayB--;
    if (FlyAwayR)
        FlyAwayR--;
}
