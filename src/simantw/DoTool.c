// 3:727e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoTool" is 364 bytes, declared 358
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=28 size=6 slots=1 regs_local=0 regs_eval=0 bytes=157 (patch 0005)
extern int __far CurExpTool;
extern int __far ExpLastPnt;
extern int MapPlane;
extern void __far DropWall(int x, int y, int tx, int ty);
extern void __far ExpAddAnt(int x, int y);
extern int __far ExpDig();
extern int __far ExpIncSmell();
extern int __far ExpKillAnts();
extern int __far GetLife(int plane, int x, int y);
extern int __far IncFoodHere(int x, int y);
extern int __far IsValidLocation(int kind, int x, int y);
extern void __far MagnifyMenu();
extern int __far SRand1(int range);
extern void __far myBeginSound(int sound, int a, int volume);

void __far DoTool(int param_1, int param_2)
{
    int v2;
    int iVar1;
    int iVar2;
    int v1;
    int v0;
    int iVar3;
    int iVar4;

    switch (*(int __far *)&CurExpTool) {
    case 0:
        iVar1 = GetLife(MapPlane, param_1, param_2);
        if (iVar1 != 0) {
            MagnifyMenu(param_1, param_2, MapPlane);
            return;
        }
        break;
    case 1:
        if ((MapPlane == 1) || (MapPlane == (v2 = 0))) {
            DropWall(*(int __far *)&ExpLastPnt, *(int *)0x7d48, param_1, param_2);
            return;
        }
        break;
    case 2:
        ExpDig(*(int __far *)&ExpLastPnt, *(int *)0x7d48, param_1, param_2);
        return;
    case 3:
        ExpAddAnt(param_1, param_2);
        break;
    case 4:
        if (*(char *)0x8604 == '\0') {
            iVar1 = IncFoodHere(param_1, param_2);
            if (iVar1 != 0) {
                myBeginSound(0x1d, 0, 0x7e);
                return;
            }
            break;
        }
        myBeginSound(0x20, 0, 0x7e);
        for (iVar1 = 0x14;;) {
            iVar2 = SRand1(9);
            v0 = 4;
            v1 = iVar2 + param_1 + -v0;
            iVar2 = v1;
            iVar3 = SRand1(9);
            iVar3 = SRand1(9) + param_2 + -v0;
            iVar4 = IsValidLocation(MapPlane, iVar2, iVar3);
            if (iVar4 != 0) {
                IncFoodHere(iVar2, iVar3);
            }
            iVar1 = iVar1 + -1;
            if (iVar1 == 0) {
                break;
            }
        }
        return;
    case 5:
        ExpIncSmell(param_1, param_2);
        break;
    case 6:
        ExpKillAnts(param_1, param_2);
    }
}
