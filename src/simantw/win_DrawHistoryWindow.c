// 1:8e28 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 84 bytes, the program 80: the program steps a near offset through the far array and counts in di.
extern int __far histGraphIds[4];
extern int __far ConvColor(int color);
extern void __far win_FillObjRect(int obj, int color);
extern void __far drawHistGraph(int id, int erase, int i);

void __far win_DrawHistoryWindow(int flags)
{
    int i;

    if (flags & 2) {
        win_FillObjRect(0x150e, ConvColor(0));
        for (i = 0; i < 4; i++) {
            int id = histGraphIds[i];

            if (id != (int)0x8000)
                drawHistGraph(id, 0, i);
        }
    }
}
