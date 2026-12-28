// 3:7d5c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExpKillAnts" is 516 bytes, declared 478
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=143 size=38 slots=55 regs_local=15 regs_eval=1 bytes=376 (patch 0005)
extern int __far AlistT;
extern int __far BlistT;
extern unsigned char LifeA[];
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern unsigned char MapA[];
extern int MapPlane;
extern int __far RlistT;
extern int SpidX;
extern int SpidY;
extern int __far Tindex;
extern void __far DeadAntHere();
extern int __far FindInAList();
extern int __far FindInBList();
extern int __far FindInLionList();
extern int __far FindInRList();
extern int __far IsValidLocation();
extern void __far KillAntLion();
extern void __far KillSpider();
extern int __far SRand1();
extern void __far myBeginSound();

void __far ExpKillAnts(int a1, int a2)
{
    char v1;
    int v2;
    int v3;
    int v4;
    unsigned int v5;
    int l6;

    v1 = *(char *)0x8606;
    l6 = 8;
    do {
        if ((-(v1 == '\0') & 7U) == 0) {
            v5 = 0x7e;
            v4 = 0;
            v2 = a1;
            v3 = a2;
        } else {
            v2 = SRand1(9);
            v2 = v2 + a1 + -4;
            v3 = SRand1(9);
            v3 = v3 + a2 + -4;
            v5 = 0x7e;
            v4 = SRand1(1000, 0x7e);
            v4 = v4 + 0x278f;
        }
        myBeginSound(9, v4, v5);
        v4 = IsValidLocation(MapPlane, v2, v3);
        if ((v4 != 0) && (-1 < MapPlane)) {
            if (MapPlane < 2) {
                v4 = v2 * 0x40 + v3;
                if ((((unsigned char *)LifeA)[v4] != '\0') && (Tindex = FindInAList(v2, v3), -1 < Tindex)) {
                    DeadAntHere(v2, v3, *(unsigned char __far *)((char __far *)&AlistT + Tindex) & 0x80);
                    *(unsigned char __far *)((char __far *)&AlistT + Tindex) = 0;
                    ((unsigned char *)LifeA)[v4] = 0;
                }
                if (((SpidX >> 4) == v2) && ((SpidY >> 4) == v3)) {
                    KillSpider();
                }
                if ((0x37 < (unsigned char)((unsigned char *)MapA)[v4]) && ((unsigned char)((unsigned char *)MapA)[v4] < 0x3f)) {
                    v5 = FindInLionList(v2, v3);
                    KillAntLion(v5);
                }
            } else {
                switch (MapPlane) {
                case 2:
                    v4 = v2 * 0x40 + v3;
                    if ((((unsigned char *)LifeB)[v4] != '\0') && (Tindex = FindInBList(v2, v3, ((unsigned char *)LifeB)[v4]), -1 < Tindex)) {
                        *(unsigned char __far *)((char __far *)&BlistT + Tindex) = 0;
                        ((unsigned char *)LifeB)[v4] = 0;
                    }
                    break;
                case 3:
                    v4 = v2 * 0x40 + v3;
                    if ((((unsigned char *)LifeR)[v4] != '\0') && (Tindex = FindInRList(v2, v3, ((unsigned char *)LifeR)[v4]), -1 < Tindex)) {
                        *(unsigned char __far *)((char __far *)&RlistT + Tindex) = 0;
                        ((unsigned char *)LifeR)[v4] = 0;
                    }
                    break;
                }
            }
        }
        l6 = l6 + -1;
    } while (l6 != 0);
}
