// 7:0622 OPEN flags=/AM /G2 /Ox /Gs
// Puts an ant of list B into a mode. Parameter names are guesses.
// OPEN: size differs: the object's function "_ForceModeB" is 162 bytes, declared 176
// the program loads one segment for BlistT, BlistM and BlistS; plain externs load each
// DISTANCE order=33 size=18 slots=1 regs_local=4 regs_eval=2 bytes=88 (patch 0005)
extern int MePlane, MeLocX, MeLocY;
extern unsigned char __based(__segname("SEG8")) BlistT[];
extern unsigned char __based(__segname("SEG8")) BlistM[];
extern unsigned char __based(__segname("SEG8")) BlistS[];

void __far ForceModeB(int ant, int how, int mode)
{
    switch (how) {
    case 1:
        BlistT[ant] += 8;
        BlistM[ant] = mode;
        BlistS[ant] = 0;
        break;
    case 2:
    case 6:
        BlistM[ant] = mode;
        BlistS[ant] = 0;
        break;
    case 3:
    case 7:
        BlistT[ant] -= 8;
        BlistM[ant] = mode;
        BlistS[ant] = 0;
        break;
    case 5:
    case 9:
        BlistT[ant] -= 0x18;
        BlistM[ant] = mode;
        BlistS[ant] = 0;
        break;
    }
    if (mode == 6 && MePlane == 1)
        BlistS[ant] = (MeLocY & 0xfc) << 2 | MeLocX >> 3;
}
