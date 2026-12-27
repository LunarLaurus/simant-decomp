// 7:09d0 MATCH flags=/AM /G2 /Ox /Gs size=127
extern int __far ModeAuto;
extern int __far StrategicModeB;
extern int __far ModeMe;
extern char __far ModeTabWB[][8];
extern char __far ModeTabSB[][8];
extern char __far CasteModeTabB[];
extern int __far SRand8(void);

int __far GetNewModeB(int caste)
{
    if (ModeAuto == 1) {
        if (caste == 2)
            return ModeTabWB[StrategicModeB][SRand8()];
        if (caste == 6)
            return ModeTabSB[StrategicModeB][SRand8()];
    } else if (caste == 2 || caste == 6)
        return ModeMe;
    return CasteModeTabB[caste];
}
