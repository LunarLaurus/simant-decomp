// 7:3386 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 215 (7:345d): _YellowDeath is at 1:7746, the program calls offset 6a90
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=46 size=0 slots=14 regs_local=10 regs_eval=1 bytes=167 (patch 0005)
extern int __far AlistT;
extern int __far BoyDir;
extern char LifeA[];
extern int __far MeMode;
extern int __far SuserX;
extern int __far SuserY;
extern void __far DeadAntHere();
extern int __far FindInAList();
extern int __far IsYellowAnt();
extern void __far KillSpider();
extern void __far YellowDeath();
extern void __far myBeginSound();

int FootFall(int param_1, int param_2)
{
    int v2;
    int v1;
    int v0;
    int iVar5;
    int iVar3;
    int iVar4;
    int iVar2;
    int local_a;

    myBeginSound(0x23, 0, 0x14);
    if ((*(unsigned char __far *)&BoyDir & 1) != 0) {
        iVar3 = param_1 + 0x10;
        iVar5 = param_2 + 6;
    } else {
        iVar3 = param_1 + 6;
        iVar5 = param_2 + 0x10;
    }
    if (param_1 < iVar3) {
        local_a = param_1 << 6;
        param_2 = param_2;
        v1 = param_1;
        do {
            while (param_2 < iVar5) {
                v2 = (-1 < local_a) && (0 < 0x1fc1) && (-1 < param_2);
                if (v2 && ((param_2 <= 127) && (((unsigned char *)LifeA)[local_a + param_2] != '\0'))) {
                    if ((v0 = IsYellowAnt(((unsigned char *)LifeA)[local_a + param_2])) == 0) {
                        iVar2 = FindInAList(v1, param_2);
                        if (-1 < iVar2) {
                            DeadAntHere(v1, param_2, *(unsigned char __far *)((char __far *)&AlistT + iVar2) & 0x80);
                            *(unsigned char __far *)((char __far *)&AlistT + iVar2) = 0;
                        }
                    } else {
                        YellowDeath(5);
                    }
                }
                param_2 = (char)param_2 + 1;
            }
            iVar4++;
            local_a = local_a + 0x40;
        } while (v1 < iVar3);
    }
    if ((param_1 <= SuserX) && (SuserX < iVar3) && ((SuserY >= param_2) && (SuserY < iVar5))) {
        KillSpider();
        if (MeMode == 1) {
            YellowDeath(5);
        }
    }
}
