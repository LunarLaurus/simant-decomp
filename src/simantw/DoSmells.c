// 6:02fa MATCH flags=/AM /G2 /Ox /Gs size=79
// Spread one colony's upkeep over four quarters of the cycle.
extern int __far Cycle;
extern void __far CompactListA(void);
extern void __far CompactListA(void);
extern void __far CompactListB(void);
extern void __far CompactListR(void);
extern void __far FullCount(void);
extern void __far HistUpdate(void);
extern void __near SmoothAlarm(void);
extern void __near FillHolesBN(void);
extern void __near ColonySmellBN(void);
extern void __near ColonySmellBT(void);
extern void __near FillHolesRN(void);
extern void __near ColonySmellRN(void);
extern void __near ColonySmellRT(void);

void __near DoSmells(void)
{
    switch ((Cycle & 0x60) >> 5) {
    case 0:
        CompactListA();
        FullCount();
        HistUpdate();
        SmoothAlarm();
        break;
    case 1:
        CompactListB();
        FillHolesBN();
        ColonySmellBN();
        ColonySmellBT();
        break;
    case 2:
        FullCount();
        HistUpdate();
        SmoothAlarm();
        break;
    case 3:
        CompactListR();
        FillHolesRN();
        ColonySmellRN();
        ColonySmellRT();
        break;
    }
}
