// 1:8e28 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawHistoryWindow" is 76 bytes, declared 80
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=7 size=4 slots=1 regs_local=5 regs_eval=0 bytes=29 (patch 0005)
extern int __far histGraphIds[4];
extern int __far ConvColor(int color);
extern void __far win_FillObjRect(int obj, int color);
extern void __far drawHistGraph(int id, int erase, int i);

void win_DrawHistoryWindow(int flags)
{
    int i;

    if (flags & 2) {
        for (win_FillObjRect(0x150e, ConvColor(0)), i = 0; i < 4; i++) {
            int id = *(histGraphIds + i);
            if (id != 0x8000) {
                drawHistGraph(id, id, i);
            }
        }
    }
}
