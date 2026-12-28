// 7:0910 MATCH flags=/AM /G2 /Ox /Gs size=192
// The mode a new ant of a caste starts in. Found by reddington-x86gate search.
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
        mode = caste == 2 ? ModeTabWB[StrategicModeR][SRand8()] :
               caste == 6 ? ModeTabSB[StrategicModeR][SRand8()] :
               CasteModeTabB[caste];
        return mode;
    } else {
        mode = ModeAuto == 1 ?
                   caste == 2 ? ModeTabWB[StrategicModeB][SRand8()] :
                   caste == 6 ? ModeTabSB[StrategicModeB][SRand8()] :
                   CasteModeTabB[caste] :
               caste == 2 || caste == 6 ? ModeMe : CasteModeTabB[caste];
        return mode;
    }
}
