// 5:5ad2 MATCH flags=/AM /G2 /Ox /Gs size=90
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far IsClearTile(int plane, int x, int y);

int __far IsClear3x3(int plane, int x, int y)
{
    int i;

    if (IsClearTile(plane, x, y) == 1) {
        for (i = 0; i < 8; i++) {
            if (!IsClearTile(plane, x + Dx8[i], y + Dy8[i]))
                return 0;
        }
        return 1;
    }
    return 0;
}
