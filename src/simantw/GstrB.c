// 7:01cc MATCH flags=/AM /G2 /Ox /Ow /Gs size=162
// The status string number for the black colony. The names come from SIMANTW.SYM; their types are guesses.
extern int HealthB;
extern int RpopT;
extern int BpopT;
extern int __far RedQueens;
extern int __far TilesDugB;

int __far GstrB(void)
{
    if (HealthB < 10 && (BpopT >> 1) > RpopT && RpopT > 0 && RedQueens > 0)
        return 0;
    if (HealthB < 30)
        return 5;
    if (HealthB < 50)
        return 4;
    if (TilesDugB < BpopT)
        return 3;
    if (TilesDugB < BpopT << 1)
        return 2;
    if (BpopT > 100 && RpopT > 0 && RedQueens > 0 && BpopT / 3 > RpopT)
        return 0;
    return 1;
}
