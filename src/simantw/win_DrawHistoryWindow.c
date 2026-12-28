// 1:8e28 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 58 (1:8e62): _drawHistGraph is at 1:8e78, the program calls offset 0e90
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=7 size=0 slots=0 regs_local=0 regs_eval=0 bytes=23 (patch 0005)
extern int __far histGraphIds[4];
extern int __far ConvColor(int color);
extern void __far win_FillObjRect(int obj, int color);
extern void __far drawHistGraph(int id, int erase, int i);

void win_DrawHistoryWindow(int flags)
{
    int i;

    if (flags & 2) {
        for (win_FillObjRect(0x150e, ConvColor(0)), i = 0; i < 4; i++) {
            if (*(histGraphIds + i) != 0x8000) {
                drawHistGraph(*(histGraphIds + i), *(histGraphIds + i), i);
            }
        }
    }
}
