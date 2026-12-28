// 3:727e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoTool" is 356 bytes, declared 358
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=68 size=2 slots=6 regs_local=0 regs_eval=0 bytes=164 (patch 0005)
extern int __far CurExpTool;
extern int __far ExpLastPnt;
extern int MapPlane;
extern void __far DropWall();
extern int __far ExpAddAnt();
extern int __far ExpDig();
extern int __far ExpIncSmell();
extern int __far ExpKillAnts();
extern int __far GetLife();
extern int __far IncFoodHere();
extern int __far IsValidLocation();
extern void __far MagnifyMenu();
extern int __far SRand1();
extern void __far myBeginSound();

void __far DoTool(int a1, int a2)
{
    int v1;
    int v2;
    int v3;
    int v4;

    switch (*(int __far *)&CurExpTool) {
    case 0:
        v1 = GetLife(MapPlane, a1, a2);
        if (v1 != 0) {
            MagnifyMenu(a1, a2, MapPlane);
            return;
        }
        break;
    case 1:
        if ((MapPlane == 1) || (MapPlane == 0)) {
            DropWall(*(int __far *)&ExpLastPnt, *(int *)0x7d48, a1, a2);
            return;
        }
        break;
    case 2:
        ExpDig(*(int __far *)&ExpLastPnt, *(int *)0x7d48, a1, a2);
        return;
    case 3:
        ExpAddAnt(a1, a2);
        break;
    case 4:
        if (*(char *)0x8604 != '\0') {
            myBeginSound(0x20, 0, 0x7e);
            v1 = 0x14;
            do {
                v2 = SRand1(9);
                v2 = v2 + a1 + -4;
                v3 = SRand1(9);
                v3 = v3 + a2 + -4;
                v4 = IsValidLocation(MapPlane, v2, v3);
                if (v4 != 0) {
                    IncFoodHere(v2, v3);
                }
                v1 = v1 + -1;
            } while (v1 != 0);
            return;
        }
        v1 = IncFoodHere(a1, a2);
        if (v1 != 0) {
            myBeginSound(0x1d, 0, 0x7e);
            return;
        }
        break;
    case 5:
        ExpIncSmell(a1, a2);
        break;
    case 6:
        ExpKillAnts(a1, a2);
    }
    return;
}
