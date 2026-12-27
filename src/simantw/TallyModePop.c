// 6:038e MATCH flags=/AM /G2 /Ox /Gs size=230
extern int __far TemBModePop[];
extern int __far TemRModePop[];
extern int __far ModePopB[];
extern int __far ModePopR[];
extern void __far MakeRedInitiator(void);

/* Folds this cycle's tally of what the ants are doing into the six shown populations of each colony. */
void __near TallyModePop(void)
{
    ModePopB[0] = TemBModePop[2] + TemBModePop[3];
    ModePopB[1] = TemBModePop[4] + TemBModePop[5];
    ModePopB[2] = TemBModePop[1];
    ModePopB[3] = TemBModePop[7];
    ModePopB[4] = TemBModePop[12];
    ModePopB[5] = TemBModePop[6];
    ModePopR[0] = TemRModePop[2] + TemRModePop[3];
    ModePopR[1] = TemRModePop[4] + TemRModePop[5];
    ModePopR[2] = TemRModePop[1];
    ModePopR[3] = TemRModePop[7];
    ModePopR[4] = TemRModePop[12];
    ModePopR[5] = TemRModePop[6];
    if (TemRModePop[19] < 1)
        MakeRedInitiator();
}
