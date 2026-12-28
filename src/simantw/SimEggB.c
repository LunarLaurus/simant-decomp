// 6:3ca0 OPEN flags=/AM /G2 /Ox /Gs size=290
// OPEN: DIFFERENT size differs: the object's function "_SimEggB" is 286 bytes, declared 290
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=10 size=4 slots=0 regs_local=2 regs_eval=0 bytes=191 (patch 0005)
extern unsigned char __far BlistT[];
extern unsigned char __far BlistM[];
extern unsigned char __far BlistS[];
extern unsigned char LifeB[][64];
extern int BpopT;
extern int __far Cycle;
extern int __far ModeAuto;
extern unsigned __far modeLevels[];
extern long __far TotalEggsDiedB;
extern int __far MakeMe;
extern int __far Tindex;
extern int __far OptionStates[];
extern int __far SGRand(int range);
extern int __far GetNewModeB(int caste);
extern void __far EggBalloons(int x, int y, int plane);

void SimEggB(int x, int y)
{
    int v0;
    int type = BlistT[Tindex];
    int made = -1;

    v0 = 0x7f;
    if (!(Cycle & (BpopT > 2 ? v0 : 0x1f)) && ((++type & 0xf) == 8)) {
        if (!ModeAuto && ((int)(modeLevels[2] >> 7) < SGRand(0xff))) {
            type = 0;
            TotalEggsDiedB++;
        } else {
            made = MakeMe;
            type = 2 + made * 8;
            BlistM[Tindex] = made == 2 ? 1 : GetNewModeB(made);
        }
    }
    if (OptionStates[5] && (made < 0)) {
        EggBalloons(x, y, 2);
    }
    LifeB[x][y] = type;
    BlistT[Tindex] = type;
}
