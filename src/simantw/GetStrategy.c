// 7:0000 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetStrategy" is 490 bytes, declared 460
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=62 size=30 slots=1 regs_local=10 regs_eval=3 bytes=319 (patch 0005)
extern int BpopT;
extern int __far ChaseSpid;
extern int __far FuzLocX;
extern int __far FuzLocY;
extern int HealthB;
extern int MeLocX;
extern int MeLocY;
extern int MePlane;
extern int __far RedQueens;
extern int RpopT;
extern int __far SpidOn;
extern int SpidX;
extern int SpidY;
extern int __far StrategicModeB;
extern int __far StrategicModeR;
extern int __far TilesDugB;
extern int __far GetDis();
extern int __far GstrR();
extern int __far SRand1();
extern void __far SetCasteProd();
extern void __far SetModeProd();

void __far GetStrategy(void)
{
    int v1;
    int v2;
    int __far *l6;

    *(int __far *)&ChaseSpid = 0;
    if (MePlane == 1) {
        v1 = SRand1(5);
        l6 = (int __far *)&FuzLocX;
        FuzLocX = v1 + MeLocX + -2;
        v1 = SRand1(5);
        FuzLocY = v1 + *(long *)&MeLocY + -2;
        if (*l6 < 0) {
            *l6 = 0;
        }
        if (0x7f < *l6) {
            *l6 = 0x7f;
        }
        if (FuzLocY < 0) {
            FuzLocY = 0;
        }
        if (0x3f < FuzLocY) {
            FuzLocY = 0x3f;
        }
        if ((SpidOn != 0) && (v1 = GetDis(SpidX >> 4, SpidY >> 4, *(int *)&MeLocX, *(int *)&MeLocY), v1 < 100)) {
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
        v1 = BpopT;
        if (TilesDugB < v1) {
            StrategicModeB = 3;
            goto LAB_1030_01b0;
        }
        if (TilesDugB < (v1 * 2)) {
            StrategicModeB = 2;
            goto LAB_1030_01b0;
        }
        if ((v1 < 0x65) || (RpopT < 1) || ((RedQueens < 1) || ((v1 / 3) <= RpopT))) {
            StrategicModeB = 1;
            goto LAB_1030_01b0;
        }
    }
    StrategicModeB = 0;
LAB_1030_01b0:
    v2 = GstrR();
    *(int __far *)&StrategicModeR = v2;
    SetCasteProd();
    SetModeProd();
    return;
}
