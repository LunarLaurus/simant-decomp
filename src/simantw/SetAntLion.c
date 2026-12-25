// 7:4ad8 MATCH flags=/AM /G2 /Ox /Gs size=57
// LionListX, LionListY and LionListT are named by SIMANTW.SYM (9:809c, 9:80bc,
// 9:7d4e; 10 bytes each); their types, SetMap's prototype and the parameter names are guesses (the exe pushes x
// without clearing the high byte, so SetMap's x is a char here).
extern unsigned char __far LionListX[10];
extern unsigned char __far LionListY[10];
extern unsigned char __far LionListT[10];
extern void __far SetMap(int mode, char x, int y, int tile);

void __far SetAntLion(int i)
{
    SetMap(1, LionListX[i], LionListY[i], LionListT[i] + 0x38);
}
