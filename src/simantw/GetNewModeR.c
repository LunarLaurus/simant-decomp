// 7:0a50 MATCH flags=/AM /G2 /Ox /Gs size=95
extern char __far ModeTabWB[][8];
extern char __far ModeTabSB[][8];
extern char __far CasteModeTabB[];
extern int __far StrategicModeR;
extern int __far SRand8(void);

int __far GetNewModeR(int caste)
{
    if (caste == 2)
        return ModeTabWB[StrategicModeR][SRand8()];
    if (caste == 6)
        return ModeTabSB[StrategicModeR][SRand8()];
    return CasteModeTabB[caste];
}
