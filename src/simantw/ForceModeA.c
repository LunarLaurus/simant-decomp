// 7:0550 MATCH flags=/AM /G2 /Ox /Gs size=210
/* Gives one ant of list A a mode, adjusting its type by the kind of order. Parameter names are guesses. */
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char MapA[][64];
extern int MePlane, MeLocX, MeLocY;

void __far ForceModeA(int i, int kind, int mode)
{
    switch (kind) {
    case 1:
        AlistT[i] += 8;
        AlistM[i] = mode;
        AlistS[i] = 0;
        break;
    case 3:
    case 7:
        AlistT[i] -= 8;
        if (MapA[AlistX[i]][AlistY[i]] < 0x48)
            MapA[AlistX[i]][AlistY[i]] = 0x48;
    case 2:
    case 6:
        AlistM[i] = mode;
        AlistS[i] = 0;
        break;
    case 5:
    case 9:
        AlistT[i] -= 0x18;
        AlistM[i] = mode;
        AlistS[i] = 0;
        break;
    }
    if (mode == 6 && MePlane == 1)
        AlistS[i] = ((MeLocY & 0xfc) << 2) | (MeLocX >> 3);
}
