// 7:0000 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetStrategy" is 468 bytes, declared 460
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=27 size=8 slots=0 regs_local=0 regs_eval=0 bytes=193 (patch 0005)
extern int BpopT;
extern int __far ChaseSpid;
extern int __far FuzLocX;
extern int __far FuzLocY;
extern int HealthB;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int MePlane;
extern int __far RedQueens;
extern int RpopT;
extern int __far SpidOn;
extern int SpidX;
extern int SpidY;
extern int __far StrategicModeB;
extern int __far StrategicModeR;
extern int __far TilesDugB;
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern int __far GstrR();
extern int __far SRand1(int range);
extern void __far SetCasteProd(void);
extern void __far SetModeProd(void);

void GetStrategy(void)
{
    int iVar1;
    int uVar2;

    *(int __far *)&ChaseSpid = 0;
    if (MePlane == 1) {
        FuzLocX = SRand1(5) + MeLocX + -2;
        FuzLocY = SRand1(5) + *(long *)&MeLocY + -2;
        if (*(int __far *)&FuzLocX < 0) {
            *(int __far *)&FuzLocX = 0;
        }
        if (0x7f < *(int __far *)&FuzLocX) {
            *(int __far *)&FuzLocX = 0x7f;
        }
        if (FuzLocY < 0) {
            FuzLocY = 0;
        }
        if (0x3f < FuzLocY) {
            FuzLocY = 0x3f;
        }
        if ((SpidOn != 0) && (iVar1 = GetDis(SpidX >> 4, SpidY >> 4, *(int *)&MeLocX, *(int *)&MeLocY), SRand1(5) < 100)) {
            ChaseSpid = 1;
        }
    }
    FuzLocX = *(int *)&MeLocX;
    if ((9 < HealthB) || ((BpopT >> 1) <= RpopT) || (RpopT < 1) || (RedQueens < 1)) {
        if (HealthB < 0x1e) {
            StrategicModeB = 5;
            goto LAB_1030_01b0;
        }
        if (HealthB < 0x32) {
            StrategicModeB = 4;
            goto LAB_1030_01b0;
        }
        if (TilesDugB < BpopT) {
            StrategicModeB = 3;
            goto LAB_1030_01b0;
        }
        if (TilesDugB < (BpopT * 2)) {
            StrategicModeB = 2;
            goto LAB_1030_01b0;
        }
        if ((BpopT <= 100) || (RpopT < 1) || ((RedQueens < 1) || ((BpopT / 3) <= RpopT))) {
            StrategicModeB = 1;
            goto LAB_1030_01b0;
        }
    }
    StrategicModeB = 0;
LAB_1030_01b0:
    *(int __far *)&StrategicModeR = uVar2 = GstrR();
    SetCasteProd();
    SetModeProd();
}
