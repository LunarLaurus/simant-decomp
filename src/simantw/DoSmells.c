// 6:02fa OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoSmells" is 74 bytes, declared 79
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=3 size=5 slots=0 regs_local=0 regs_eval=0 bytes=15 (patch 0005)
extern int __far Cycle;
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
    case 2:
        FullCount();
        HistUpdate();
        SmoothAlarm();
        break;
    case 1:
        CompactListB();
        FillHolesBN();
        ColonySmellBT();
        ColonySmellBN();
        break;
    case 3:
        CompactListR();
        FillHolesRN();
        ColonySmellRT();
        ColonySmellRN();
        break;
    }
}
