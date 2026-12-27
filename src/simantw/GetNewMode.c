// 7:0910 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: same size; the program places the shared CasteModeTabB read after the ModeAuto branch.
// DISTANCE order=26 size=0 slots=0 regs_local=3 regs_eval=0 bytes=86 (patch 0005)
extern int __far StrategicModeB;
extern int __far StrategicModeR;
extern int __far ModeAuto;
extern int __far ModeMe;
extern signed char __far ModeTabWB[][8];
extern signed char __far ModeTabSB[][8];
extern signed char __far CasteModeTabB[];
extern int __far SRand8(void);

int __far GetNewMode(int caste, int flags)
{
    int mode;

    if (flags & 0x80) {
        if (caste == 2)
            mode = ModeTabWB[StrategicModeR][SRand8()];
        else if (caste == 6)
            mode = ModeTabSB[StrategicModeR][SRand8()];
        else
            mode = CasteModeTabB[caste];
    } else if (ModeAuto == 1) {
        if (caste == 2)
            mode = ModeTabWB[StrategicModeB][SRand8()];
        else if (caste == 6)
            mode = ModeTabSB[StrategicModeB][SRand8()];
        else
            mode = CasteModeTabB[caste];
    } else {
        if (caste == 2 || caste == 6)
            mode = ModeMe;
        else
            mode = CasteModeTabB[caste];
    }
    return mode;
}
