// 5:16ae MATCH flags=/AM /G2 /Ox /Gs size=107
extern int __far TERRAINset;
extern unsigned char MapA[][64];
extern int __far IsClear3x3(int plane, int x, int y);
extern void __far CreateNewHole(int x, int y);

int __far DigMyNewHole(int x, int y)
{
    int dug = 0;

    if (x >= 1 && x <= 127 && y >= 1 && y <= 63) {
        if (TERRAINset) {
            if (MapA[x][y] < 200)
                dug = 1;
        } else
            dug = IsClear3x3(1, x, y);
        if (dug == 1)
            CreateNewHole(x, y);
    }
    return dug;
}
