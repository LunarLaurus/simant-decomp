// 6:3ca0 OPEN flags=/AM /G2 /Ox /Gs size=290
// OPEN: DIFFERENT size differs: the object's function "_SimEggB" is 288 bytes, declared 290
// OPEN: best attempt so far; it does not match even with based segment externs. Names inside are guesses.
// DISTANCE order=16 size=2 slots=17 regs_local=6 regs_eval=0 bytes=197 (patch 0005)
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

/* An egg of the black nest grows older and hatches into what the colony asks for, or dies. */
void __far SimEggB(int x, int y)
{
    int type = BlistT[Tindex];
    int made = -1;

    if (!(Cycle & (BpopT > 2 ? 0x7f : 0x1f))) {
        if ((++type & 0xf) == 8) {
            if (!ModeAuto && (int)(modeLevels[2] >> 7) < SGRand(0xff)) {
                type = 0;
                TotalEggsDiedB++;
            } else {
                made = MakeMe;
                type = (made << 3) + 2;
                if (made == 2)
                    BlistM[Tindex] = 1;
                else
                    BlistM[Tindex] = GetNewModeB(made);
            }
        }
    }
    if (OptionStates[5] && made < 0)
        EggBalloons(x, y, 2);
    LifeB[x][y] = type;
    BlistT[Tindex] = type;
    BlistS[Tindex] = 0;
}
